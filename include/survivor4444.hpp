#include <eosio/eosio.hpp>
#include <eosio/asset.hpp>
#include <atomicassets.hpp>


using namespace eosio;
using namespace std;

#define ATOMIC name("atomicassets")
#define CONTRACTN name("survivor4444")
#define COLLECTION name("survivor4444")

CONTRACT survivor4444 : public contract {
   public:
      using contract::contract;



      /////////// TABLE ////////////


   // table with users
   TABLE accounts_s2
   {
       name account;
       uint64_t camp_level;
       uint64_t next_attack_time;
       vector <asset> quantities;
       uint64_t num_characters;
       uint64_t defense;
       uint64_t expedition;
       uint64_t sawmill;
       uint64_t garden;
       uint64_t rest;
       uint64_t craft;

       uint64_t primary_key() const { return account.value; };
   };

   typedef multi_index<"accounts2"_n, accounts_s2> accounts_t2;
   accounts_t2 accounts2 = accounts_t2(get_self(), get_self().value);


   // craft table
   TABLE craftprocess_s1
   {
       name owner;
       uint64_t template_id;
       uint64_t time_end;
       vector <uint64_t> assets_charac;

       uint64_t primary_key() const { return owner.value; };
   };

   typedef multi_index<"craftproces1"_n, craftprocess_s1> craftprocess_t1;
   craftprocess_t1 craftproces1 = craftprocess_t1(get_self(), get_self().value);


   // table with assets
   TABLE assets_s
    {
       uint64_t asset_id;
       uint64_t template_id;
       name owner;
       bool active;
       string img;

       uint64_t primary_key() const { return asset_id; };
    };

   typedef multi_index<name("assets"), assets_s> assets_t;
   assets_t assets = assets_t(get_self(), get_self().value);


//    action process table
   TABLE actprocess_s11
    {
       name owner;
       name action_name;
       vector <uint64_t> assets_charac;
       uint64_t asset_equip;
       vector <asset> rewards;
       uint64_t end_time;

       uint64_t primary_key() const { return assets_charac[0]; };
       uint64_t by_owner() const { return owner.value; };
    };

   typedef multi_index<name("actprocess11"), actprocess_s11,
   indexed_by < name("owner"), const_mem_fun < actprocess_s11, uint64_t, &actprocess_s11::by_owner>>>
    actprocess_t11;
   actprocess_t11 actprocess11 = actprocess_t11(get_self(), get_self().value);


      // table with characters
   TABLE characters_s
   {
       name owner;
       uint64_t asset_id;
       uint64_t template_id;
       uint64_t strength;
       uint64_t agility;
       uint64_t intelegense;
       uint64_t stamina;
       name State;
       uint64_t recovery_time;

       uint64_t primary_key() const { return asset_id; };
       uint64_t by_owner() const { return owner.value; };
   };

   typedef multi_index<"characters"_n, characters_s,
    indexed_by < name("owner"), const_mem_fun < characters_s, uint64_t, &characters_s::by_owner>>>
    characters_t;

   characters_t characters = characters_t(get_self(), get_self().value);


   // table with equipments
   TABLE equipments_s
   {
       name owner;
       uint64_t asset_id;
       uint64_t template_id;
       string template_name;
       uint64_t durability;

       uint64_t primary_key() const { return asset_id; };
       uint64_t by_owner() const { return owner.value; };
   };

   typedef multi_index<"equipments"_n, equipments_s,
    indexed_by < name("owner"), const_mem_fun < equipments_s, uint64_t, &equipments_s::by_owner>>>
    equipments_t;
   equipments_t equipments = equipments_t(get_self(), get_self().value);


   // table with components
   TABLE components_s
   {
      name owner;
       uint64_t asset_id;
       uint64_t template_id;
       string template_name;

       uint64_t primary_key() const { return asset_id; };
       uint64_t by_owner() const { return owner.value; };
   };

   typedef multi_index<"components"_n, components_s,
    indexed_by < name("owner"), const_mem_fun < components_s, uint64_t, &components_s::by_owner>>>
    components_t;
   components_t components = components_t(get_self(), get_self().value);










   

//\\\\\\\\\\\\\\\\\\\\ const table

   // table with earning
   TABLE earning_s{
      name actionname;
      double swax_rewards_ratio;
      double food_rewards_ratio;
      double bm_rewards_ratio;
      int64_t charge_time;

      uint64_t primary_key() const { return actionname.value; };
   };
   

   typedef multi_index<name("earning"), earning_s> earning_t;
   earning_t earning = earning_t(get_self(), get_self().value);



   // table with characters config 
   TABLE characconf_s
   {
       uint64_t template_id;
       string template_name;
       name chema_name;
       uint64_t level;
       uint64_t strength;
       uint64_t agility;
       uint64_t intelegense;
       uint64_t maxstamina;
       string rank;
       uint64_t  working_time;
       string img;

       uint64_t primary_key() const { return template_id; };
   };

   typedef multi_index<"characconf"_n, characconf_s> characconf_t;
   characconf_t characconf = characconf_t(get_self(), get_self().value);


   // table with equipment config 
   TABLE equipconf_s
   {
       uint64_t template_id;
       string template_name;
       name chema_name;
       name action;
       float boost;
       uint64_t max_durability;
       asset craft_price;
       string img;

       uint64_t primary_key() const { return template_id; };
   };

   typedef multi_index<"equipconf"_n, equipconf_s> equipconf_t;
   equipconf_t equipconf = equipconf_t(get_self(), get_self().value);


   // table with tower components config 
   TABLE componconf_s
   {
       uint64_t template_id;
       string template_name;
       name chema_name;
       vector <asset> craft_price;
       string img;

       uint64_t primary_key() const { return template_id; };
   };

   typedef multi_index<"componconf"_n, componconf_s> componconf_t;
   componconf_t componconf = componconf_t(get_self(), get_self().value);




   // table with score of mimi game
   TABLE score_s
   {
       name owner;
       uint64_t score;

       uint64_t primary_key() const { return owner.value; };
   };

   typedef multi_index<"scores"_n, score_s> score_t;
   score_t scores = score_t(get_self(), get_self().value);


   // table with actcapacity_s
   TABLE actcapacity_s
   {
       name action_name;
       uint64_t level1;
       uint64_t level2;

       uint64_t primary_key() const { return action_name.value; };
   };

   typedef multi_index<"actcapacity"_n, actcapacity_s> actcapacity_t;
   actcapacity_t actcapacity = actcapacity_t(get_self(), get_self().value);



   // table with configgame
   TABLE configgame_s
   {
       name config;
       uint64_t num;

       uint64_t primary_key() const { return config.value; };
   };

   typedef multi_index<"configgame"_n, configgame_s> configgame_t;
   configgame_t configgame = configgame_t(get_self(), get_self().value);









      /////////-\\\\\\\\\\\\\\\funct-main-----------------\\\\\\\\\\\\\


    void mintasset(name owner, name collection, name schema, int32_t template_id)
   {
      vector<uint64_t> returning;
      atomicassets::ATTRIBUTE_MAP nodata = {};
      action(
          permission_level{CONTRACTN, name("active")},
          ATOMIC,
          name("mintasset"),
          make_tuple(CONTRACTN, collection, schema, template_id, owner, nodata, nodata, returning))
          .send();
   }


      //////////////////////////----ACTION---------///////////////////////////

    ACTION delalldata(
    );

   ACTION setearnconf(
      name actionname,
      double swax_rewards_ratio,
      double food_rewards_ratio,
      double bm_rewards_ratio,
      int64_t charge_time
   );

     // del row
   ACTION delearnconf(
      name action_name
   );




   ACTION setcharacconf(
       uint64_t template_id,
       string template_name,
       name chema_name,
       uint64_t level,
       uint64_t strength,
       uint64_t agility,
       uint64_t intelegense,
       uint64_t maxstamina,
       string rank,
       uint64_t  working_time,
       string img
   );

     // del row
   ACTION delcharacconf(
      int32_t template_id
   );




   ACTION setequipconf(
       uint64_t template_id,
       string template_name,
       name chema_name,
       name action,
       float boost,
       uint64_t max_durability,
       asset craft_price,
       string img
   );

     // del row
   ACTION delequipconf(
      int32_t template_id
   );




   ACTION setcomponconf(
       uint64_t template_id,
       string template_name,
       name chema_name,
       vector <asset> craft_price,
       string img
   );

     // del row
   ACTION delcomponconf(
      int32_t template_id
   );




   ACTION setactcapconf(
       name action_name,
       uint64_t level11,
       uint64_t level22
   );

     // del row
   ACTION delactcapconf(
      name action_name
   );

    // del account
   ACTION delacc(
      name account
   );

    // del asset
   ACTION delasset(
      uint64_t asset_id
   );

   
    // del asset_component
   ACTION delcomponent(
      uint64_t asset_id
   );


        // del equipm_component
   ACTION delequipment(
      uint64_t asset_id
   );

 // set  configgame
    ACTION setconfiggame(
        name config,
        uint64_t num
    );
 // del configgame
    ACTION delconfiggame(
        name config
    );







   // handle_asset_transfer stake NFT

//     [[eosio::on_notify("atomicassets::logmint")]] void push_asset_tothe_table(
//         uint64_t asset_id,
//         name authorized_minter,
//         name collection_name,
//         name schema_name,
//         int32_t template_id,
//         name new_asset_owner
//    );

   


   [[eosio::on_notify("atomicassets::logtransfer")]] void handle_asset_transfer(
      name collection_name,
      name from,
      name to,
      vector <uint64_t> asset_ids,
      string memo
   );


    // unstake nft
    ACTION unstake(
        name asset_owner,
        vector <uint64_t> asset_ids
    );


    // withdraw tokens from game
    ACTION withdraw(
        name owner,
        vector <asset> tokens_to_withdraw
    );


    // decrease ballance of token
    void internal_decrease_balance(
        name owner,
        asset quantity
    );

    // add new user to table
    ACTION newuser(
      name owner
    );


    [[eosio::on_notify("survtoken111::transfers")]] void depositAll(
        name from,
        name to,
        vector<asset> quantitys,
        string memo
    );

    [[eosio::on_notify("survtoken111::transfer")]] void deposit(
        name from,
        name to,
        asset quantity,
        string memo
    );

    ACTION crafttower(
        name owner,
        uint64_t materials_asset,
        uint64_t tools_asset
    );

    ACTION destroytower(
        name owner
    );

    // go action
    ACTION goaction(
        name owner,
        vector <uint64_t> character_assets,
        uint64_t equipment_asset,
        string state
    );

    ACTION gorest(
        name owner,
        vector <uint64_t> character_assets
    );

    ACTION claimreward(
        name owner,
        name action_name
    );

    ACTION pushrecord(
        name owner,
        string score
    );

    ACTION craft(
        name owner,
        vector <uint64_t> character_assets,
        uint64_t template_id
    );


    ACTION claimcraft(
        name owner
    );


    ACTION pulloutrest(
        name owner,
        vector <uint64_t> character_assets
    );

    ACTION transfforus(
        vector <name> userNames,
        vector <uint64_t> numPacks,
        vector <uint64_t> assetPacks
    );


    ACTION fixcamp(
        name owner
    );






    using transfers_action = action_wrapper<name("transfers"), &survivor4444::depositAll>;
    using transfer_action = action_wrapper<name("transfer"), &survivor4444::deposit>;
};








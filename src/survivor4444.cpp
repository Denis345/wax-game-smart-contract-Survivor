#include <survivor4444.hpp>
#include <eosio/system.hpp>
#include <string>
#include <bitset>


#define CONTRACTN name("survivor4444")
#define COLLECTION name("survivor4444")

/////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////// SET / DEL CONGFIG
/////////////////////////////////////

// clean all data about users
ACTION survivor4444::delalldata(
)
{
   require_auth( get_self());

    for(auto itr = assets.begin(); itr != assets.end();) {
        itr = assets.erase(itr);
    }

   for(auto itr = characters.begin(); itr != characters.end();) {
        itr = characters.erase(itr);
    }

   for(auto itr = components.begin(); itr != components.end();) {
        itr = components.erase(itr);
   }

   for(auto itr = actprocess11.begin(); itr != actprocess11.end();) {
        itr = actprocess11.erase(itr);
   }

   for(auto itr = equipments.begin(); itr != equipments.end();) {
        itr = equipments.erase(itr);
   }

}

// set up characters config
ACTION survivor4444::setcharacconf(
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
)
{

   require_auth( get_self());
   auto itr = characconf.find(template_id);
   check(itr == characconf.end(), "Asset already exist");

   characconf.emplace(_self, [&](auto &rec){
      rec.template_id = template_id;
      rec.template_name = template_name;
      rec.chema_name = chema_name;
      rec.level = level;
      rec.strength = strength;
      rec.agility = agility;
      rec.intelegense = intelegense;
      rec.maxstamina = maxstamina;
      rec.rank = rank;
      rec.working_time = working_time;
      rec.img = img;
   });

}

// clean characters config
ACTION survivor4444::delcharacconf(
      int32_t template_id
)
{

   // require_auth( get_self());
   // auto itr = accounts2.find(name("evgensurviv1").value);
   // accounts2.modify(itr, _self, [&](auto &rec) {
   //    rec.next_attack_time=9999999999999;
   // });

   auto itr = characconf.find(template_id);
   check(itr != characconf.end(), "Template not exist");

      characconf.erase(itr);
}

// set up equipments config
ACTION survivor4444::setequipconf(
       uint64_t template_id,
       string template_name,
       name chema_name,
       name action,
       float boost,
       uint64_t max_durability,
       asset craft_price,
       string img
)
{

   require_auth( get_self());
   auto itr = equipconf.find(template_id);
   check(itr == equipconf.end(), "Asset already exist");

   equipconf.emplace(_self, [&](auto &rec){
      rec.template_id = template_id;
      rec.template_name = template_name;
      rec.chema_name = chema_name;
      rec.action = action;
      rec.boost = boost;
      rec.max_durability = max_durability;
      rec.craft_price = craft_price;
      rec.img = img;
   });

}

// clean equipments config
ACTION survivor4444::delequipconf(
      int32_t template_id
)
{
   require_auth( get_self());
   auto itr = equipconf.find(template_id);
   check(itr != equipconf.end(), "Template not exist");

      equipconf.erase(itr);
}

// set up components config
ACTION survivor4444::setcomponconf(
       uint64_t template_id,
       string template_name,
       name chema_name,
       vector <asset> craft_price,
       string img
)
{

   require_auth( get_self());
   auto itr = componconf.find(template_id);
   check(itr == componconf.end(), "Asset already exist");

   componconf.emplace(_self, [&](auto &rec){
      rec.template_id = template_id;
      rec.template_name = template_name;
      rec.chema_name = chema_name;
      rec.craft_price = craft_price;
      rec.img = img;
   });

}

// clean components config
ACTION survivor4444::delcomponconf(
      int32_t template_id
)
{
   require_auth( get_self());
   auto itr = componconf.find(template_id);
   check(itr != componconf.end(), "Template not exist");
   componconf.erase(itr);
}

// set up earn config
ACTION survivor4444::setearnconf(
      name actionname,
      double swax_rewards_ratio,
      double food_rewards_ratio,
      double bm_rewards_ratio,
      int64_t charge_time
)
{
   require_auth( get_self());
   auto itr = earning.find(actionname.value);
   check(itr == earning.end(), "Asset already exist");

   earning.emplace(_self, [&](auto &rec){
      rec.actionname = actionname;
      rec.swax_rewards_ratio = swax_rewards_ratio;
      rec.food_rewards_ratio = food_rewards_ratio;
      rec.bm_rewards_ratio = bm_rewards_ratio;
      rec.charge_time = charge_time;
   });

}

// clean earn config
ACTION survivor4444::delearnconf(
      name action_name
)
{
   require_auth( get_self());
   auto itr = earning.find(action_name.value);
   check(itr != earning.end(), "Template not exist");

      earning.erase(itr);
}

// set up actcap config
ACTION survivor4444::setactcapconf(
       name action_name,
       uint64_t level1,
       uint64_t level2
)
{
   require_auth( get_self());
   auto itr = actcapacity.find(action_name.value);
   check(itr == actcapacity.end(), "Asset already exist");

   actcapacity.emplace(_self, [&](auto &rec){
      rec.action_name = name(action_name);
      rec.level1 = level1;
      rec.level2 = level2;
   });

}

// clean actcap config
ACTION survivor4444::delactcapconf(
      name action_name
)
{
   require_auth( get_self());
   auto itr = actcapacity.find(action_name.value);
   check(itr != actcapacity.end(), "Template not exist");
   actcapacity.erase(itr);
}

// clean actcap config
ACTION survivor4444::delacc(
      name account
)
{
   require_auth( get_self());
   auto itr = accounts2.find(account.value);
   check(itr != accounts2.end(), "account not exist");
   accounts2.erase(itr);

}

    // del asset
ACTION survivor4444::delasset(
   uint64_t asset_id
)
{
   require_auth( get_self());
   auto itr = assets.find(asset_id);
   check(itr != assets.end(), "asset not exist");
   assets.erase(itr);
}

   // del asset_component
ACTION survivor4444::delcomponent(
   uint64_t asset_id
)
{
      require_auth( get_self());
   auto itr = components.find(asset_id);
   check(itr != components.end(), "component not exist");

   components.erase(itr);

}

   // del asset_equipment
ACTION survivor4444::delequipment(
   uint64_t asset_id
)
{
   require_auth( get_self());
   auto itr = equipments.find(asset_id);
   check(itr != equipments.end(), "equipment not exist");
   equipments.erase(itr);
}

   // set up game config
ACTION survivor4444::setconfiggame(
       name config,
       uint64_t num
)
{
   require_auth( get_self());
   auto itr = configgame.find(config.value);

   if(itr == configgame.end()){
      configgame.emplace(_self, [&](auto &rec){
      rec.config = config;
      rec.num = num;
      });
   }
   else{
      configgame.modify(itr, _self, [&](auto &rec) {
      rec.num=num;
   });
   }   

}





// clean game config  
ACTION survivor4444::delconfiggame(
       name config
)
{
   require_auth( get_self());
   auto itr = configgame.find(config.value);
   check(itr != configgame.end(), "Config not exist");
   configgame.erase(itr);
}


/////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////// SET / DEL CONGFIG //////////////////////
/////////////////////////////////////



// deposit all tokens
void survivor4444::depositAll(
   name from,
   name to,
   vector<asset> quantitys,
   string memo
)
{
   if ( to != get_self() ) { return; }
   if ( memo != "deposit" ) { return; }


   auto balance_itr = accounts2.require_find(from.value,
   "The specified account does not have a balance table row");


   for (int i=0; i<quantitys.size(); i++) {

      vector <asset> quantities = balance_itr->quantities;
       if(quantities.size()==0){
         quantities = {asset(0.0000, symbol(symbol_code("SWAX"), 4)), asset(0.0000, symbol(symbol_code("SBM"), 4)), asset(0.0000, symbol(symbol_code("SFOOD"), 4))};
       }
      bool found_token = false;

      for (auto itr = quantities.begin(); itr != quantities.end(); itr++) {
         if (itr->symbol == quantitys[i].symbol) {
               found_token = true;
               itr->amount += quantitys[i].amount;
               break;
         }
      }

      check(found_token,
         "The specified account does not have a balance for the symbol specified in the quantity");

      //Updating the balances table
      
      accounts2.modify(balance_itr, same_payer, [&](auto &_balance) {
         _balance.quantities = quantities;
      });
   }
}

// depos one token
void survivor4444::deposit(
   name from,
   name to,
   asset quantity,
   string memo
)
{
   if ( to != get_self() ) { return; }
   if ( memo != "deposit" ) { return; }


   auto balance_itr = accounts2.require_find(from.value,
   "The specified account does not have a balance table row");

      vector <asset> quantities = balance_itr->quantities;
       if(quantities.size()==0){
         quantities = {asset(0.0000, symbol(symbol_code("SWAX"), 4)), asset(0.0000, symbol(symbol_code("SBM"), 4)), asset(0.0000, symbol(symbol_code("SFOOD"), 4))};
       }
      bool found_token = false;

      for (auto itr = quantities.begin(); itr != quantities.end(); itr++) {
         if (itr->symbol == quantity.symbol) {
               found_token = true;
               itr->amount += quantity.amount;
               break;
         }
      }

      check(found_token,
         "The specified account does not have a balance for the symbol specified in the quantity");

      //Updating the balances table
      
      accounts2.modify(balance_itr, same_payer, [&](auto &_balance) {
         _balance.quantities = quantities;
      });
   

}

// add new user
ACTION survivor4444::newuser(
      name owner
)
{
   require_auth(owner);
   auto itrTool = accounts2.find((owner.value));
   check(itrTool == accounts2.end(), "Account already exists");

   accounts2.emplace(_self, [&](auto &rec){
            rec.account = owner;
            // rec.quantities = {swax, sbm, sfood};
            rec.next_attack_time = 0;
            rec.defense = 0;
            rec.expedition = 0;
            rec.garden = 0;
            rec.rest = 0;
            rec.craft = 0;

      });
}

// transfer nft to the game
void survivor4444::handle_asset_transfer(
   name collection_name,
   name from,
   name to,
   vector <uint64_t> asset_ids,
   string memo
) {
   uint64_t i;
   
   // Make sure to ignore everything except for assets transferred to your contract
   if ( to != get_self() ) { return; }

   // check collection 
   atomicassets::assets_t _assets = atomicassets::assets_t(ATOMIC, get_self().value);

   for (int i=0; i<asset_ids.size(); i++) {
      auto itrAsset = _assets.find(asset_ids[i]);
      check(itrAsset->collection_name==CONTRACTN, "wrong collection");
   }


   auto itr_acc = accounts2.find(from.value);

   for (int i=0; i<asset_ids.size(); i++) {
      auto itrAsset = _assets.find(asset_ids[i]);
      assets.emplace(_self, [&](auto &rec){

       
        rec.asset_id = asset_ids[i];
        rec.template_id = itrAsset->template_id;
        rec.owner = from;
        rec.active = false;

        if(characconf.find(itrAsset->template_id)!= characconf.end()){
               check(itr_acc->num_characters<=9, "The maximum camp capacity is 10 characters!");
               accounts2.modify(itr_acc, _self, [&](auto &rec) {
                  rec.num_characters+=1;
               });
      
                auto characAsset = characconf.find(itrAsset->template_id);
                rec.img = characAsset->img;

                characters.emplace(_self, [&](auto &rec)
                {
                    rec.asset_id = asset_ids[i];
                    rec.template_id = itrAsset->template_id;
                    rec.owner = from;
                    rec.strength = characAsset->strength;
                    rec.agility = characAsset->agility;
                    rec.intelegense = characAsset->intelegense;
                    rec.stamina = characAsset->maxstamina;

                });

        }
        else if(equipconf.find(itrAsset->template_id)!= equipconf.end()){
                auto equipAsset = equipconf.find(itrAsset->template_id);
                rec.img = equipAsset->img;

                equipments.emplace(_self, [&](auto &rec)
                {
                    rec.asset_id = asset_ids[i];
                    rec.template_id = itrAsset->template_id;
                    rec.owner = from;
                    rec.template_name = equipAsset->template_name;
                    rec.durability = 5;
                });


        }
        else if(componconf.find(itrAsset->template_id)!= componconf.end()){
                auto componAsset = componconf.find(itrAsset->template_id);
                rec.img = componAsset->img;

                components.emplace(_self, [&](auto &rec)
                {
                    rec.asset_id = asset_ids[i];
                    rec.template_id = itrAsset->template_id;
                    rec.owner = from;
                    rec.template_name = componAsset->template_name;
                });
        }
      });
   }


}

// ustake nft
ACTION survivor4444::unstake(
      name asset_owner,
      vector <uint64_t> asset_ids
)
{
   uint64_t i;
   require_auth(asset_owner);
   auto itr_acc = accounts2.find(asset_owner.value);


   check(itr_acc->next_attack_time>current_time_point().sec_since_epoch(), "Your camp is destroyed, fix it first!");

    for (int i=0; i<asset_ids.size(); i++) {
      auto itrTool = assets.find(asset_ids[i]);
      check(itrTool != assets.end(), "Asset does not exist");
      check(itrTool->owner == asset_owner , "Can not remove");
      check(itrTool->active == false , "Can not remove, try again later");
    }


    name author = get_self();
     action ({
      permission_level{author,"active"_n},
      name("atomicassets"),
      name("transfer"),

      make_tuple(
                    author,
                    asset_owner,
                    asset_ids,
                    string("unstake")
                )
   }).send();

   for (int i=0; i<asset_ids.size(); i++) {
      auto itrTool = assets.find(asset_ids[i]);
      assets.erase(itrTool);


      auto itrTarget2 = characters.find(asset_ids[i]);
      if (itrTarget2 != characters.end())
      {
         accounts2.modify(itr_acc, _self, [&](auto &rec) {
            rec.num_characters-=1;
         });
         characters.erase(itrTarget2);
      }

      auto itrTarget3 = equipments.find(asset_ids[i]);
      if (itrTarget3 != equipments.end())
      {
         equipments.erase(itrTarget3);
      }

      auto itrTarget4 = components.find(asset_ids[i]);
      if (itrTarget4 != components.end())
      {
         components.erase(itrTarget4);
      }



   }
 
}

// Decreases the balance of a specified account by a specified quantity
void survivor4444::internal_decrease_balance(
    name owner,
    asset quantity
) {

    auto balance_itr = accounts2.require_find(owner.value,
        "The specified account does not have a balance table row");

    vector <asset> quantities = balance_itr->quantities;
    bool found_token = false;
    for (auto itr = quantities.begin(); itr != quantities.end(); itr++) {
        if (itr->symbol == quantity.symbol) {
            found_token = true;
            check(itr->amount >= quantity.amount,
                "The specified account's balance is lower than the specified quantity");
            itr->amount -= quantity.amount;
            // if (itr->amount == 0) {
            //     quantities.erase(itr);
            // }
            break;
        }
    }
    check(found_token,
        "The specified account does not have a balance for the symbol specified in the quantity");

    //Updating the balances table
    if (quantities.size() > 0) {
        accounts2.modify(balance_itr, same_payer, [&](auto &_balance) {
            _balance.quantities = quantities;
        });
    } 

}

ACTION survivor4444::withdraw(
   name owner,
   vector <asset> tokens_to_withdraw
)
{
   require_auth(owner);
   uint64_t fee = configgame.find(name("fee").value)->num;

   vector <asset> wtoken_komission = tokens_to_withdraw;
   for (auto itr = wtoken_komission.begin(); itr != wtoken_komission.end(); itr++) {
      check(itr->amount > 0, "token_to_withdraw must be positive");
            itr->amount -= itr->amount*fee/100;
   }



   for (int i=0; i<wtoken_komission.size(); i++) {

    check(wtoken_komission[i].amount > 0, "token_to_withdraw must be positive");

    //The internal_decrease_balance function will throw if owner does not have a sufficient balance
    internal_decrease_balance(owner, tokens_to_withdraw[i]);

      if (wtoken_komission[i].symbol==symbol(symbol_code("SWAX"), 4) || wtoken_komission[i].symbol==symbol(symbol_code("SBM"), 4) || wtoken_komission[i].symbol==symbol(symbol_code("SFOOD"), 4)  ) {
         action(
               permission_level{get_self(), name("active")},
               name("survtoken111"),
               name("transfer"),
               make_tuple(
                  get_self(),
                  owner,
                  wtoken_komission[i],
                  string("Withdrawal")
               )
         ).send();
      }

   }
    
}

ACTION survivor4444::crafttower(
      name owner,
      uint64_t materials_asset,
      uint64_t tools_asset
)
{

   require_auth(owner);
   auto itr_acc = accounts2.find(owner.value);
   check(itr_acc != accounts2.end(), "account is not registered");
   check(itr_acc->camp_level==0, "Tower already built");
   check(itr_acc->num_characters==10, "You can build a tower with 10 characters in the camp!");

   auto itr_material = assets.find(materials_asset);
   auto itr_tools = assets.find(tools_asset);

   check(componconf.find(itr_material->template_id)->template_name==("Watchtower materials"), "Wrong asset");
   check(componconf.find(itr_tools->template_id)->template_name==("Watchtower tools"), "Wrong asset");

   
   check(itr_material->owner==owner, "Wrong asset owner");
   check(itr_tools->owner==owner, "Wrong asset owner");



   // check free character
   // auto groupName = owner;
   // auto template_idx = characters.get_index<name("owner")>();
   // auto template_itr = template_idx.lower_bound(groupName.value);
   // auto template_itr_end = template_idx.upper_bound(groupName.value);

   // bool flag = false;
   // for ( ; template_itr != template_itr_end; template_itr++ ) {
   //    if(assets.find((template_itr->asset_id))->active==false){
   //       flag=true;
   //       break;
   //    }
   // }
   // check(flag, "You don't have free characters");




   internal_decrease_balance(owner, asset(1000000, symbol(symbol_code("SBM"), 4)));


   assets.modify(itr_material, _self, [&](auto &rec){
      rec.active = true;
   });
   
   assets.modify(itr_tools, _self, [&](auto &rec){
      rec.active = true;
   });


   accounts2.modify(itr_acc, _self, [&](auto &rec){
      rec.next_attack_time = current_time_point().sec_since_epoch()+earning.find(name("defense").value)->charge_time;
      rec.camp_level = 1;
   });





}

ACTION survivor4444::destroytower(
   name owner
)
{
   require_auth(owner);
   auto itr_acc = accounts2.find(owner.value);
   check(itr_acc->camp_level!=0, "You don't have a tower!");

   check(itr_acc->next_attack_time>current_time_point().sec_since_epoch(), "Your camp is destroyed, fix it first!");
   
   auto groupName = owner;
   auto template_idx = components.get_index<name("owner")>();
   auto template_itr = template_idx.lower_bound(groupName.value);
   auto template_itr_end = template_idx.upper_bound(groupName.value);

   bool flag = false;
   for ( ; template_itr != template_itr_end; template_itr++ ) {
      auto asset_itr = assets.find((template_itr->asset_id));
      if(asset_itr->active==true){
         assets.modify(asset_itr, _self, [&](auto &rec){
         rec.active = false;
         });
      }
   }

   accounts2.modify(itr_acc, _self, [&](auto &rec){
      rec.camp_level = 0;
   });

}


// go action
ACTION survivor4444::goaction(
   name owner,
   vector <uint64_t> character_assets,
   uint64_t equipment_asset,
   string state
)
{

   require_auth(owner);
   auto itr_acc = accounts2.find(owner.value);

   check(itr_acc->next_attack_time>current_time_point().sec_since_epoch(), "Your camp is destroyed, fix it first!");
   check(itr_acc->camp_level!=0, "You don't have a tower!");
   check(character_assets.size()<=2, "Too much assets!");
   check(character_assets.size()!=0, "Zero character assets!");
   if(character_assets.size()==2)check(character_assets[0]!=character_assets[1], "It is impossible to duplicate a character!");


   // check correct assets character
   for (int i=0; i<character_assets.size(); i++) {
      auto itr_char = characters.find(character_assets[i]);
      check(itr_char->stamina>0, "Not enough stamina, send the character to rest");
      auto itr_charact = assets.find(character_assets[i]);
      check(itr_charact->owner==owner, "Wrong asset owner");
      characconf.require_find(itr_charact->template_id,"Wrong asset");
      check(itr_charact->active==false,"This character is busy!");
   }

   if(equipment_asset!=0){
      auto itr_equip = assets.find(equipment_asset);
      check(itr_equip->owner==owner, "Wrong asset owner");
      check(itr_equip->active==false,"This equipment is busy!");
      equipconf.require_find(itr_equip->template_id,"Wrong asset");
   }

   vector <asset> quantities = {asset(0.0000, symbol(symbol_code("SWAX"), 4)), asset(0.0000, symbol(symbol_code("SBM"), 4)), asset(0.0000, symbol(symbol_code("SFOOD"), 4))};
   uint64_t end_time;

   double boost = 1;
   if(equipment_asset!=0) boost=1.1;

   if(state=="defense"){
      check(itr_acc->defense==0, "The action is already in use!");
      
      double kef=0; 
      for (int i=0; i<character_assets.size(); i++) {
         auto itr_charact = characters.find(character_assets[i]);
         kef=kef+itr_charact->strength+itr_charact->agility+itr_charact->intelegense;
      }


      uint64_t now_time =  current_time_point().sec_since_epoch();
      uint64_t spread = itr_acc->next_attack_time - now_time;

      uint64_t dopK;

      // dopK = 2;
      if(spread>=18000){
        dopK=0;
      }
      else if (spread>=14400){
         dopK=1;
      }
       else if (spread>=10800){
         dopK=2;
      }
       else if (spread>=7200){
         dopK=3;
      }
       else if (spread>=3600){
         dopK=4;
      }
       else {
         dopK=5;
      }
      

      quantities[0].amount = (0.6*(5-dopK)+(kef-9*character_assets.size()))*boost*10000;
      quantities[1].amount = ((-21)*(1-0.1*boost)*(1+0.2*dopK)+(kef-9*character_assets.size()) ) *boost*10000;
      quantities[2].amount = 0;

      end_time = itr_acc->next_attack_time;

      accounts2.modify(itr_acc, _self, [&](auto &rec) {
         rec.defense = character_assets.size();
      });

    }

   else if(state=="expedition"){
      check(itr_acc->expedition==0, "The action is already in use!");

      double kef=0; 
      for (int i=0; i<character_assets.size(); i++) {
         auto itr_charact = characters.find(character_assets[i]);
         kef=kef+itr_charact->strength+itr_charact->agility+itr_charact->intelegense;
      }


      quantities[0].amount =  (((kef-9*character_assets.size()))*2+2)*boost*10000;
      quantities[1].amount = ((kef-9*character_assets.size())+5)*1.1*boost*10000;
      quantities[2].amount = (kef-9*character_assets.size())*0.5*boost*10000;

      end_time = current_time_point().sec_since_epoch()+earning.find(name(state).value)->charge_time;

      accounts2.modify(itr_acc, _self, [&](auto &rec) {
         rec.expedition = character_assets.size();
      });
    }

   else if(state=="sawmill"){
      check(itr_acc->sawmill==0, "The action is already in use!");

      double kef=0; 
      for (int i=0; i<character_assets.size(); i++) {
         auto itr_charact = characters.find(character_assets[i]);
         kef=kef+itr_charact->strength;
      }
      
      kef=(((kef-3*character_assets.size())*5)+10)*boost;
      quantities[0].amount = 0;
      quantities[1].amount = kef*10000;
      quantities[2].amount = 0;
 

      end_time = current_time_point().sec_since_epoch()+earning.find(name(state).value)->charge_time;

      accounts2.modify(itr_acc, _self, [&](auto &rec) {
         rec.sawmill = character_assets.size();
      });
    }

   else if(state=="garden"){
      check(itr_acc->garden==0, "The action is already in use!");

      double kef=0; 
      for (int i=0; i<character_assets.size(); i++) {
         auto itr_charact = characters.find(character_assets[i]);
         kef=kef+itr_charact->agility;
      }

      kef=(((kef-3*character_assets.size())*3.181818181812)+15)*boost;
      quantities[0].amount = 0;
      quantities[1].amount = 0;
      quantities[2].amount = kef*10000;

      end_time = current_time_point().sec_since_epoch()+earning.find(name(state).value)->charge_time;
      accounts2.modify(itr_acc, _self, [&](auto &rec) {
         rec.garden = character_assets.size();
      });



    }
   else {
      check(false, "Wrong action!");
    }


   for (int i=0; i<character_assets.size(); i++) {
      auto itr_charact = characters.find(character_assets[i]);

      characters.modify(itr_charact, _self, [&](auto &rec) {
            rec.State = name(state);
            rec.stamina = rec.stamina-1;
        });

      auto itr_asset = assets.find(character_assets[i]);
      assets.modify(itr_asset, _self, [&](auto &rec) {
            rec.active = true;
        });
   
   }

   
   if(equipment_asset!=0){
      auto itr_equip = equipments.find(equipment_asset);
      equipments.modify(itr_equip, _self, [&](auto &rec) {
            rec.durability-=1;
        });

      auto itr_asset = assets.find(equipment_asset);
      assets.modify(itr_asset, _self, [&](auto &rec) {
            rec.active = true;
        });
   }



   actprocess11.emplace(_self, [&](auto &rec){
      rec.owner = owner;
      rec.action_name = name(state);
      rec.assets_charac = character_assets;
      rec.asset_equip = equipment_asset;
      rec.rewards = quantities;

      rec.end_time = end_time;
   });


}

ACTION survivor4444::gorest(
   name owner,
   vector <uint64_t> character_assets
)
{


   require_auth(owner);
   auto itr_acc = accounts2.find(owner.value);
   check(itr_acc->camp_level!=0, "You don't have a tower!");

   check(itr_acc->next_attack_time>current_time_point().sec_since_epoch(), "Your camp is destroyed, fix it first!");


   // check correct assets character
   for (int i=0; i<character_assets.size(); i++) {
      auto itr_charact = assets.find(character_assets[i]);
      check(itr_charact->owner==owner, "Wrong asset owner");
      characconf.require_find(itr_charact->template_id,"Wrong asset");
      check(itr_charact->active==false,"This character is busy!");

      auto itr_char = characters.find(character_assets[i]);
      check(itr_char->stamina!= characconf.find(itr_charact->template_id)->maxstamina, "This character is full of energy!");
   }


   // check(itr_acc->rest+character_assets.size()<8, "Not enough beds!");
      
   for (int i=0; i<character_assets.size(); i++) {
      auto itr_charact = characters.find(character_assets[i]);
      characters.modify(itr_charact, _self, [&](auto &rec) {
            rec.recovery_time = current_time_point().sec_since_epoch()+(characconf.find(itr_charact->template_id)->maxstamina-rec.stamina-rec.stamina)*72;
            internal_decrease_balance(owner, asset(10000*(characconf.find(itr_charact->template_id)->maxstamina-rec.stamina), symbol(symbol_code("SFOOD"), 4)));
            rec.State = name("rest");
        });

      assets.modify(assets.find(character_assets[i]), _self, [&](auto &rec) {
            rec.active = true;
      });

   }


   accounts2.modify(itr_acc, _self, [&](auto &rec) {
         rec.rest+= character_assets.size();
   });
   

}

ACTION survivor4444::claimreward(
   name owner,
   name action_name
)
{
   require_auth(owner);
   auto itr_acc = accounts2.require_find(owner.value, "The specified account does not exist");
   check(itr_acc->camp_level!=0, "You don't have a tower!");


   if(itr_acc->next_attack_time<current_time_point().sec_since_epoch()){
        check(action_name==name("defense"), "Your camp is destroyed, fix it first!");
   }


      
   auto groupName = owner;
   auto template_idx = actprocess11.get_index<name("owner")>();
   auto template_itr = template_idx.lower_bound(groupName.value);
   auto template_itr_end = template_idx.upper_bound(groupName.value);

   bool flag = false;
   for ( ; template_itr != template_itr_end; template_itr++ ) {

      if(template_itr->action_name==action_name){
         flag=true;
         break;
      }
   }

   check(flag, "Event not found!");
   check(template_itr->end_time<=current_time_point().sec_since_epoch(), "The action is not over yet!");


   bool flagDie = true;


   for (int i=0; i<template_itr->assets_charac.size(); i++) {
      if(characters.find(template_itr->assets_charac[i])->stamina>=0){flagDie=false;}
      else {
         //kill character
            action(
             permission_level{CONTRACTN, name("active")},
             ATOMIC,
             name("burnasset"),
             make_tuple(CONTRACTN, template_itr->assets_charac[i]))
             .send();
      }
   }


   if (!flagDie){
      for (int i=0; i<template_itr->rewards.size(); i++) {
         accounts2.modify(itr_acc, same_payer, [&](auto &rec) {
         rec.quantities[i].amount+= template_itr->rewards[i].amount;
      });
   }

   }




   for (int i=0; i<template_itr->assets_charac.size(); i++) {
      auto itr_asset = assets.find(template_itr->assets_charac[i]);
      assets.modify(itr_asset, _self, [&](auto &rec) {
            rec.active = false;
      });
      auto itr_charact = characters.find(template_itr->assets_charac[i]);
      characters.modify(itr_charact, _self, [&](auto &rec) {
            rec.State = name("");
        });
   }

   if(template_itr->asset_equip!=0){

      auto itr_asset = assets.find(template_itr->asset_equip);
      assets.modify(itr_asset, _self, [&](auto &rec) {
            rec.active = false;
        });
   }

   if(template_itr->action_name==name("expedition")){
      accounts2.modify(itr_acc, same_payer, [&](auto &rec) {
         rec.expedition = 0;
      });
   }
   else if(template_itr->action_name=="sawmill"_n){
      accounts2.modify(itr_acc, same_payer, [&](auto &rec) {
         rec.sawmill = 0;
      });
   }
    else if(template_itr->action_name=="garden"_n){
      accounts2.modify(itr_acc, same_payer, [&](auto &rec) {
         rec.garden = 0;
      });
   }



  

   auto itr = actprocess11.find(template_itr->assets_charac[0]);
   actprocess11.erase(itr);
 
}


// transfer from 10->2 
int BinDec(string bin, int size)
{
    int rez(0), i;
    for(i = size - 1; i >= 0; --i)
        rez += (bin[i] - 48)<<i;
   return rez;
}

// transfer from 2->10
std::string DecBin(int chislo, int size)
{
    int i;
    char* bin = new char[size];
    for(i = size - 1; i >= 0; --i)
    {
        (bin[i] = ((chislo>>i)&1) + 48);
    }
   std::string r = bin;
    char ch;
       for (int index = 0, len = r.length(); index < len/2; index++) {
          ch = r[index];
          r[index] = r[len-1-index];
          r[len-1-index] = ch;
       }
    
    return r;
}


// shifr score
ACTION survivor4444::pushrecord(
   name owner,
   string score
)
{
   string xorNum = "10010110110101110101100101101001";

   for (int i=0; i<32; i++){
      if(xorNum[i]==score[i]){
         score[i]='0';
      }
      else {
         score[i]='1';
      }
   }

   //  require_auth(owner);
    check(score.length()==32,"You must get points by playing!");
    int chislo, size(8);
    std::string res1 = score.substr(0, 8);
    std::string res2 = score.substr(score.length()-8, 100);

   string name1 = (owner).to_string();
    
    int code1 = (int)name1[1];
    int code2 = (int)name1[3];

   check(res1==DecBin(code1, size) ,"You must get points by playing!");
   check(res2==DecBin(code2, size) ,"You must get points by playing!");
    
   uint64_t res =  bitset<32>(score.substr(8, 16)).to_ulong();



   auto itrAcc = scores.find(owner.value);
   if(itrAcc == scores.end()){
        scores.emplace(_self, [&](auto &rec){
            rec.owner = owner;
            rec.score = res;
      });
   }
   else if(itrAcc->score<res){
         scores.modify(itrAcc, same_payer, [&](auto &rec) {
         rec.score = res;
      });
   }

}

//  action craft
ACTION survivor4444::craft(
   name owner,
   vector <uint64_t> character_assets,
   uint64_t template_id
)
{
   require_auth(owner);
   auto itr_acc = accounts2.require_find(owner.value, "The specified account does not exist");
   check(itr_acc->camp_level!=0, "You don't have a tower!");


       accounts2.modify(itr_acc, same_payer, [&](auto &rec) {
         rec.craft= 0;
      });




   check(itr_acc->craft==0, "You are already crafting something!");


   check(character_assets.size()<=2, "Too much characters!");
   // check correct assets character
   for (int i=0; i<character_assets.size(); i++) {
      auto itr_char = characters.find(character_assets[i]);
      check(itr_char->stamina>0, "Not enough stamina, send the character to rest");
      auto itr_charact = assets.find(character_assets[i]);
      check(itr_charact->owner==owner, "Wrong asset owner");
      characconf.require_find(itr_charact->template_id,"Wrong asset");
      check(itr_charact->active==false,"This character is busy!");
   }

   uint64_t ends;
   if(character_assets.size()==1){
   ends = (int)characconf.find(characters.find(character_assets[0])->template_id)->working_time;
   }
   else{
    uint64_t t1 = characconf.find(characters.find(character_assets[0])->template_id)->working_time;
    uint64_t t2 = characconf.find(characters.find(character_assets[1])->template_id)->working_time;
   // ends = t1*t2/(t1+t2);
   ends = 150;
   }

//  check(false,  std::to_string(ends) );
   
   vector <asset> price ={};


   auto itrTool = equipconf.find(template_id);
   if(itrTool!=equipconf.end()){
      craftproces1.emplace(_self, [&](auto &rec){
            rec.owner = owner;
            rec.template_id = template_id;
            rec.time_end = current_time_point().sec_since_epoch()+ends;
            rec.assets_charac = character_assets;
      });

      price={itrTool->craft_price};
   }
   else if (componconf.find(template_id)!=componconf.end()) {
      auto itrTool = componconf.find(template_id);
      check(itrTool != componconf.end(), "Wrong template");
      craftproces1.emplace(_self, [&](auto &rec){
            rec.owner = owner;
            rec.template_id = template_id;
            rec.time_end = current_time_point().sec_since_epoch()+ends;
            rec.assets_charac = character_assets;
      });
      price=itrTool->craft_price;
   }
   else check(false, "Incorrect template");
   


   for (int i=0; i<price.size(); i++) {
      accounts2.modify(itr_acc, same_payer, [&](auto &rec) {
         // check(false, std::to_string(rec.quantities[i].amount)+ std::to_string(price[i].amount));
         check(rec.quantities[i].amount>=price[i].amount, "Not enought tokens!");
         rec.quantities[i].amount-= price[i].amount;
      });
   }

    accounts2.modify(itr_acc, same_payer, [&](auto &rec) {
         rec.craft= character_assets.size();
      });


   for (int i=0; i<character_assets.size(); i++) {
      auto itr_charact = characters.find(character_assets[i]);

      characters.modify(itr_charact, _self, [&](auto &rec) {
            rec.State = name("craft");
            rec.stamina = rec.stamina-1;
        });

      auto itr_asset = assets.find(character_assets[i]);
      assets.modify(itr_asset, _self, [&](auto &rec) {
            rec.active = true;
        });
   
   }



}

// take craft nft
ACTION survivor4444::claimcraft(
   name owner
)
{
   require_auth(owner);
   auto itr_acc = accounts2.require_find(owner.value, "The specified account does not exist");
   check(itr_acc->camp_level!=0, "You don't have a tower!");

   auto Tool = craftproces1.find(name(owner).value);

   
   check(Tool!=craftproces1.end(), "You have nothing to claim!");

   
   check(itr_acc->next_attack_time>current_time_point().sec_since_epoch(), "Your camp is destroyed, fix it first!");
   

   check(current_time_point().sec_since_epoch()>=Tool->time_end, "Try again later!");
   

   auto itrTool = equipconf.find(Tool->template_id);
   if(itrTool!=equipconf.end()){
      mintasset(owner, COLLECTION, itrTool->chema_name, itrTool->template_id);
   }
   else {
      mintasset(owner, COLLECTION, itrTool->chema_name, itrTool->template_id);
   }


   auto arrCharact = Tool->assets_charac;
   for (int i=0; i<arrCharact.size(); i++) {
      auto itr_charact = characters.find(arrCharact[i]);

      characters.modify(itr_charact, _self, [&](auto &rec) {
            rec.State = name("");
        });

      auto itr_asset = assets.find(arrCharact[i]);
      assets.modify(itr_asset, _self, [&](auto &rec) {
            rec.active = false;
        });
   
   }

      accounts2.modify(itr_acc, same_payer, [&](auto &rec) {
         rec.craft= 0;
      });

   craftproces1.erase(Tool);
   
}

// pull characters from rest
ACTION survivor4444::pulloutrest(
   name owner,
   vector <uint64_t> character_assets
)
{
   require_auth(owner);
   auto itr_acc = accounts2.find(owner.value);
   check(itr_acc->camp_level!=0, "You don't have a tower!");

   check(itr_acc->next_attack_time>current_time_point().sec_since_epoch(), "Your camp is destroyed, fix it first!");


   // check correct assets character
   for (int i=0; i<character_assets.size(); i++) {
      auto itr_charact = assets.find(character_assets[i]);
      check(itr_charact->owner==owner, "Wrong asset owner");
      characconf.require_find(itr_charact->template_id,"Wrong asset");

      auto itr_char = characters.find(character_assets[i]);
      check(itr_char->recovery_time<=current_time_point().sec_since_epoch(), "The character has not yet recovered!");
   }


   for (int i=0; i<character_assets.size(); i++) {
      auto itr_charact = characters.find(character_assets[i]);
      characters.modify(itr_charact, _self, [&](auto &rec) {
            rec.recovery_time = 0;
            rec.State = name("");
            rec.stamina = 5;
        });

      assets.modify(assets.find(character_assets[i]), _self, [&](auto &rec) {
            rec.active = false;
      });

   }

   accounts2.modify(itr_acc, _self, [&](auto &rec) {
         rec.rest-= character_assets.size();
   });

}



ACTION survivor4444::transfforus(
   vector <name> userNames,
   vector <uint64_t> numPacks,
   vector <uint64_t> assetPacks
)
{

   require_auth(get_self());

   int k=0;
   for (int i=0; i<userNames.size(); i++) {  
      for (int j=0; j<numPacks[i]; j++) {
         vector<uint64_t> v = {assetPacks[k]};
            name author = get_self();
            action ({
               permission_level{author,"active"_n},
               name("atomicassets"),
               name("transfer"),

               make_tuple(
                           name("survivor4444"),
                           name(userNames[i]),
                           v,
                           string("Bonus")
                        )
            }).send();


         k++;
      }
   }
}



ACTION survivor4444::fixcamp(
   name owner
)
{

   require_auth(owner);
   auto itr_acc = accounts2.require_find(owner.value, "The specified account does not exist");
   check(itr_acc->camp_level!=0, "You don't have a tower!");
   check(itr_acc->next_attack_time<current_time_point().sec_since_epoch(), "Your camp is not destroyed, you can't fix it!");



   auto groupName = owner;
   auto template_idx = actprocess11.get_index<name("owner")>();
   auto template_itr = template_idx.lower_bound(groupName.value);
   auto template_itr_end = template_idx.upper_bound(groupName.value);

   bool flag = false;
   for ( ; template_itr != template_itr_end; template_itr++ ) {
      if(template_itr->action_name==name("defense")){
         flag=true;
         break;
      }
   }

   if(flag){
      for (int i=0; i<template_itr->rewards.size(); i++) {
         accounts2.modify(itr_acc, same_payer, [&](auto &rec) {
         rec.quantities[i].amount+= template_itr->rewards[i].amount;
      });
      }


      for (int i=0; i<template_itr->assets_charac.size(); i++) {
         auto itr_asset = assets.find(template_itr->assets_charac[i]);
         assets.modify(itr_asset, _self, [&](auto &rec) {
               rec.active = false;
      });
      auto itr_charact = characters.find(template_itr->assets_charac[i]);
      characters.modify(itr_charact, _self, [&](auto &rec) {
            rec.State = name("");
        });




        
      auto itr = actprocess11.find(template_itr->assets_charac[0]);
      actprocess11.erase(itr);
   }




   }
   else{
          accounts2.modify(itr_acc, same_payer, [&](auto &rec) {
            rec.quantities[1].amount+=((-21)*(1-0.1)*(1+0.2*5))*10000;
         });

   }


   accounts2.modify(itr_acc, same_payer, [&](auto &rec) {
      rec.defense = 0;
      rec.next_attack_time = current_time_point().sec_since_epoch()+earning.find(name("defense").value)->charge_time;
   });
   




}






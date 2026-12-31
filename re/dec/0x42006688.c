
int FUN_42006688(void)

{
  undefined4 *puVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 in_t0;
  undefined1 auStack_470 [98];
  undefined1 auStack_40e [846];
  undefined *puStack_c0;
  undefined1 auStack_bc [44];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  
  iVar4 = (*(code *)PTR_FUN_420005f4)();
  piVar3 = DAT_4200057c;
  *DAT_4200057c = iVar4;
  iVar4 = (*(code *)PTR_FUN_42000530)(1);
  iVar6 = *piVar3;
  *DAT_42000548 = iVar4;
  if ((iVar6 != 0) && (iVar4 != 0 && iVar6 != 0)) {
    FUN_42005a50(auStack_470);
    puVar1 = DAT_4200054c;
    (*DAT_42000534)(DAT_4200054c,0,0x84);
    uVar5 = DAT_420005b4;
    puVar2 = PTR_s__s_3c132944_0xc_42000550;
    *puVar1 = 0;
    (*(code *)PTR_FUN_420000b0)(uVar5,0x21,puVar2,auStack_470);
    (*(code *)PTR_FUN_420000b0)(DAT_420005b8,0x21,puVar2,auStack_40e);
    iVar4 = (*(code *)PTR_FUN_420005f8)();
    if (iVar4 != 0) {
      (*(code *)PTR_FUN_4200009c)
                (iVar4,PTR_s_src_services_network_manager_c_420005c4,0xbb,
                 PTR_s_network_manager_start_420005c0,PTR_s_esp_netif_init___420005bc);
    }
    iVar4 = (*(code *)PTR_FUN_420005fc)();
    if ((iVar4 != 0) && (iVar4 != 0x103)) {
      return iVar4;
    }
    (*(code *)PTR_FUN_42000600)();
    (*(code *)PTR_FUN_42000604)();
    puStack_c0 = PTR_DAT_420005c8;
    (*DAT_42000424)(auStack_bc,PTR_DAT_420005cc,0x2c);
    uStack_90 = 10;
    uStack_8c = 0x20;
    uStack_88 = 0;
    uStack_84 = 0x10;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_74 = 0x20;
    uStack_70 = 0;
    uStack_64 = 0;
    uStack_5c = 0;
    uStack_54 = 0;
    uStack_4c = 0x20;
    uStack_44 = 0;
    uStack_34 = 0;
    uStack_78 = 5;
    uStack_48 = 0xa3;
    uStack_6c = 1;
    uStack_68 = 1;
    uStack_60 = 1;
    uStack_58 = 6;
    uStack_50 = 0x2f0;
    uStack_40 = 1;
    uStack_3c = 7;
    uStack_38 = 1;
    uStack_30 = DAT_420005d0;
    iVar4 = (*(code *)PTR_FUN_42000608)(&puStack_c0);
    if (iVar4 != 0) {
      (*(code *)PTR_FUN_4200009c)
                (iVar4,PTR_s_src_services_network_manager_c_420005c4,0xc2,
                 PTR_s_network_manager_start_420005c0,PTR_s_esp_wifi_init__init__420005d4);
    }
    iVar4 = (*(code *)PTR_FUN_4200060c)(1);
    uVar5 = 0;
    if (iVar4 != 0) {
      uVar5 = in_t0;
      (*(code *)PTR_FUN_4200009c)
                (iVar4,PTR_s_src_services_network_manager_c_420005c4,0xc3,
                 PTR_s_network_manager_start_420005c0,
                 PTR_s_esp_wifi_set_storage_WIFI_STORAG_420005d8);
    }
    iVar4 = (*(code *)PTR_FUN_42000610)
                      (*(undefined4 *)PTR_PTR_42000574,0xffffffff,PTR_LAB_420005dc,uVar5);
    uVar5 = 0;
    if (iVar4 != 0) {
      uVar5 = (*(code *)PTR_FUN_4200009c)
                        (iVar4,PTR_s_src_services_network_manager_c_420005c4,0xc4,
                         PTR_s_network_manager_start_420005c0,
                         PTR_s_esp_event_handler_register_WIFI__420005e0);
    }
    iVar4 = (*(code *)PTR_FUN_42000610)
                      (*(undefined4 *)PTR_PTR_42000580,0xffffffff,PTR_LAB_420005dc,uVar5);
    if (iVar4 != 0) {
      (*(code *)PTR_FUN_4200009c)
                (iVar4,PTR_s_src_services_network_manager_c_420005c4,0xc5,
                 PTR_s_network_manager_start_420005c0,
                 PTR_s_esp_event_handler_register_IP_EV_420005e4);
    }
    iVar4 = (*(code *)PTR_FUN_42000110)
                      (PTR_DAT_420005f0,PTR_s_network_420005ec,DAT_420005e8,iVar4,6);
    if (iVar4 == 1) {
      iVar4 = FUN_42006be4();
      return iVar4;
    }
  }
  return 0x101;
}



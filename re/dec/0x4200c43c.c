
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4200c43c(void)

{
  uint *puVar1;
  undefined1 *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_438 [40];
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined1 auStack_370 [96];
  undefined1 auStack_310 [16];
  int iStack_300;
  undefined4 uStack_2fc;
  int iStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [112];
  int iStack_270;
  undefined4 uStack_26c;
  int iStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [112];
  int iStack_1e0;
  undefined4 uStack_1dc;
  int iStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [128];
  undefined1 auStack_140 [16];
  uint *puStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined1 auStack_110 [32];
  uint *puStack_f0;
  uint *puStack_ec;
  undefined1 *puStack_e8;
  uint *puStack_e4;
  uint *puStack_e0;
  uint *puStack_dc;
  uint *puStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  uint *puStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint *puStack_a8;
  undefined1 *puStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined1 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  uint *puStack_28;
  undefined4 *puStack_24;
  
  puVar1 = DAT_42000a48;
  puStack_98 = auStack_438;
  puStack_e8 = auStack_310;
  puStack_a4 = auStack_250;
  puVar11 = DAT_42000a44;
LAB_4200c45e:
  while( true ) {
    puVar3 = (uint *)FUN_42006878();
    if (puVar3 == (uint *)0x0) break;
    puVar4 = (uint *)FUN_42010fbc();
    if (puVar4 != (uint *)0x0) break;
    puStack_f0 = puVar4;
    (*(code *)PTR_FUN_4200016c)(*DAT_42000a40,0xffffffff);
    puVar4 = puStack_f0;
    do {
      iVar5 = (*_DAT_42000b50)(*puVar11,auStack_140,0);
      if (iVar5 != 1) {
        uVar12 = 0;
        if (*puVar1 == 0) goto LAB_4200c544;
        iVar5 = DAT_42000a4c;
        puStack_f0 = puVar3;
        goto LAB_4200c4ad;
      }
      iVar5 = FUN_4200c064(auStack_140);
    } while (iVar5 != 0);
    puStack_f0 = puVar4;
LAB_4200c4f2:
    puStack_ec = puVar4;
    (*(code *)PTR_FUN_420000b0)(DAT_42000ae4,0xc,PTR_s__s_3c132944_0xc_42000abc,auStack_140);
    (*(code *)PTR_FUN_420004c0)(*DAT_42000a40,0,0);
    puVar7 = (uint *)(*(code *)PTR_FUN_42000038)(_DAT_42000ae8,0x404);
    puVar4 = puStack_ec;
    *(undefined4 *)(puStack_e8 + 0xc0) = 0;
    if (puVar7 == (uint *)0x0) {
      puStack_f0 = puVar7;
      (*(code *)PTR_FUN_4200016c)(*DAT_42000a40,0xffffffff);
      uVar12 = *_DAT_42000b20;
      iVar5 = (uVar12 & 0x1f) * 0x138 + *DAT_42000a90;
      *DAT_42000ae4 = (char)puStack_f0;
      *_DAT_42000b20 = uVar12 + 1;
      (*DAT_42000534)(iVar5,puStack_f0,0x138);
      (*(code *)PTR_FUN_420000b0)(iVar5,0xc,PTR_s__s_3c132944_0xc_42000abc,auStack_140);
      iVar5 = iVar5 + 0xc;
      goto LAB_4200ce6d;
    }
    puStack_ec = _DAT_42000aec;
    uStack_b8 = 0;
    uStack_b0 = 0;
    iStack_c0 = 0;
    iStack_d0 = 0;
    puStack_dc = puVar4;
    uStack_b4 = 0;
    uStack_ac = 0;
    uStack_bc = 0;
    uStack_cc = 0;
    iVar5 = 0;
    iStack_c8 = -1;
    puStack_e4 = puVar4;
    puStack_e0 = puVar7;
    puStack_a8 = puVar3;
    while( true ) {
      puVar3 = (uint *)FUN_4200bb3c(auStack_140,puStack_f0);
      if (puVar3 != (uint *)0x0) break;
      puStack_d8 = (uint *)FUN_42006878();
      if (puStack_d8 == (uint *)0x0) {
        puStack_dc = puStack_a8;
        puVar4 = puStack_e4;
        goto LAB_4200ccd6;
      }
      puStack_c4 = (uint *)FUN_42010fbc();
      if (puStack_c4 != (uint *)0x0) {
        puVar4 = puStack_e4;
        puStack_dc = puStack_c4;
        goto LAB_4200ccd6;
      }
      uVar14 = (*(code *)PTR_FUN_42000030)();
      uVar12 = (uint)((ulonglong)uVar14 >> 0x20);
      if (((int)uVar12 < (int)puStack_ec[1]) ||
         ((puStack_ec[1] == uVar12 && ((uint)uVar14 < *puStack_ec)))) {
LAB_4200cd13:
        puStack_dc = puStack_d8;
        puVar3 = puStack_e4;
      }
      else {
        if (iVar5 == 0) {
          (*DAT_42000424)(auStack_1c0,PTR_s_https___api_adsb_lol_api_0_route_42000af0,0x24);
          (*(code *)PTR_FUN_420000b0)
                    (&uStack_410,0xa0,PTR_s___planes_____callsign____s___lat_42000af4,auStack_140,
                     puStack_130,uStack_12c,iStack_128,uStack_124);
          iVar6 = func_0x4200bbd8(auStack_1c0,&uStack_410,puStack_e0);
          if (iVar6 != 200) {
            iVar8 = FUN_4200bb3c(auStack_140,puStack_f0);
            if (iVar8 == 0) {
              (*(code *)PTR_FUN_420000b0)
                        (auStack_1c0,0x80,PTR_s_https___vrs_standing_data_adsb_l_42000af8,
                         auStack_140,auStack_140);
              iVar6 = func_0x4200bbd8(auStack_1c0,0,puStack_e0);
            }
          }
          puStack_c4 = puStack_d8;
        }
        else {
          puVar13 = PTR_s_https___api_adsbdb_com_v0_callsi_42000ad4;
          if (iVar5 != 1) {
            puVar13 = PTR_s_https___hexdb_io_api_v2_routes___42000ad8;
          }
          (*(code *)PTR_FUN_420000b0)(auStack_1c0,0x80,puVar13,auStack_140);
          iVar6 = func_0x4200bbd8(auStack_1c0,0,puStack_e0);
        }
        puVar3 = (uint *)FUN_4200bb3c(auStack_140,puStack_f0);
        if (puVar3 != (uint *)0x0) break;
        *(undefined4 *)(puStack_e8 + 0x30) = 0;
        if (iVar6 == 200) {
          (*DAT_42000424)(auStack_110,&puStack_130,0x20);
          iVar6 = FUN_42022a98(puStack_e0);
          iStack_a0 = iVar6;
          if (iVar6 != 0) {
            if (puStack_c4 == (uint *)0x0) {
              if (iVar5 == 1) {
                uVar10 = FUN_42022af0(iVar6,_DAT_42000b04);
                iStack_90 = FUN_42022af0(uVar10,PTR_s_flightroute_42000b08);
                uStack_94 = 0;
              }
              else {
                uStack_94 = FUN_42022af0(iVar6,PTR_s_airports_42000b0c);
                iStack_90 = iVar6;
              }
LAB_4200c76e:
              iVar6 = FUN_42022af0(iStack_90,PTR_s_callsign_42000b10);
              iVar8 = (*(code *)PTR_FUN_4200028c)();
              puVar13 = PTR_DAT_42000adc;
              if (iVar8 != 0) {
                puVar13 = *(undefined **)(iVar6 + 0x10);
              }
              iStack_88 = (*DAT_42000404)(puVar13,auStack_140);
              if (iStack_88 == 0) {
                iVar8 = (*(code *)PTR_FUN_420003f8)(uStack_94);
                iVar6 = iStack_90;
                if (iVar8 == 0) {
                  if (iVar5 != 0) {
                    uVar10 = FUN_42022af0(iStack_90,PTR_s_origin_42000b14);
                    uVar9 = FUN_42022af0(iVar6,PTR_s_destination_42000b18);
                    uStack_70._0_4_ = auStack_370;
                    puVar4 = (uint *)FUN_4200c3d8(uVar10,uVar9,iVar5,(undefined1 *)uStack_70);
                    if (puVar4 != (uint *)0x0) {
                      uStack_8c = uStack_2fc;
                      iStack_90 = iStack_300;
                      uStack_80 = uStack_2f0;
                      uStack_7c = uStack_2ec;
                      iStack_88 = iStack_2f8;
                      uStack_84 = uStack_2f4;
                      uStack_78 = uStack_2e8;
                      uStack_74 = uStack_2e4;
                      (*DAT_42000424)(puStack_98,auStack_110,0x20);
                      uVar14 = FUN_4200bd08(iStack_90,uStack_8c,iStack_88,uStack_84,uStack_80,
                                            uStack_7c,uStack_78,uStack_74);
                      iVar6 = (*DAT_42000400)((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
                      if (-1 < iVar6) {
                        (*DAT_42000424)(auStack_2e0,(undefined1 *)uStack_70,0x90);
                        goto LAB_4200cb1a;
                      }
                    }
                    puVar4 = (uint *)0x0;
                    uStack_78 = 0;
                    uStack_74 = 0;
                    uStack_80 = 0;
                    uStack_7c = 0;
                    iStack_88 = 0;
                    uStack_84 = 0;
                    iStack_90 = 0;
                    uStack_8c = 0;
                    goto LAB_4200cb1a;
                  }
                }
                else {
                  iStack_60 = iStack_88;
                  iVar6 = (*_DAT_420004a8)(uStack_94);
                  if (iVar6 - 2U < 0x1f) {
                    iStack_3c = iVar6 + -1;
                    uStack_48 = 0;
                    uStack_78 = 0;
                    uStack_74 = 0;
                    uStack_80 = 0;
                    uStack_7c = 0;
                    iStack_88 = 0;
                    uStack_84 = 0;
                    iStack_90 = 0;
                    uStack_8c = 0;
                    uVar16 = CONCAT44(_DAT_42000b4c,_DAT_42000b48);
                    uVar14 = CONCAT44(_DAT_42000b4c,_DAT_42000b48);
                    puStack_44 = auStack_370;
                    puStack_30 = auStack_110;
                    puStack_2c = auStack_2e0;
                    iVar6 = iStack_60;
                    iStack_40 = iVar5;
                    puStack_28 = puVar3;
                    puStack_24 = puVar11;
                    do {
                      uVar10 = uStack_94;
                      uStack_70 = uVar14;
                      uStack_68 = uVar16;
                      uVar9 = (*_DAT_420004ac)(uStack_94,iVar6);
                      iVar6 = iVar6 + 1;
                      uVar10 = (*_DAT_420004ac)(uVar10,iVar6);
                      uVar12 = FUN_4200c3d8(uVar9,uVar10,iStack_40,puStack_44);
                      uVar10 = uStack_2fc;
                      iVar5 = iStack_300;
                      uVar14 = uStack_70;
                      uVar16 = uStack_68;
                      if (uVar12 != 0) {
                        iStack_38 = iStack_300;
                        uStack_34 = uStack_2fc;
                        iStack_60 = iStack_2f8;
                        uStack_5c = uStack_2f4;
                        uStack_58 = uStack_2f0;
                        uStack_54 = uStack_2ec;
                        uStack_50 = uStack_2e8;
                        uStack_4c = uStack_2e4;
                        (*DAT_42000424)(puStack_98,puStack_30,0x20);
                        uVar15 = FUN_4200bd08(iVar5,uVar10,iStack_60,uStack_5c,uStack_58,uStack_54,
                                              uStack_50,uStack_4c);
                        uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
                        uVar10 = (undefined4)uVar15;
                        iVar5 = (*DAT_42000268)(uVar10,uVar9,0,0);
                        uVar14 = uStack_70;
                        uVar16 = uStack_68;
                        if (-1 < iVar5) {
                          iVar5 = (*DAT_42000264)((undefined1 *)uStack_70,uStack_70._4_4_,uVar10,
                                                  uVar9);
                          if (iVar5 < 1) {
                            iVar5 = (*DAT_42000264)((undefined4)uStack_68,uStack_68._4_4_,uVar10,
                                                    uVar9);
                            uVar16 = uVar15;
                            if (iVar5 < 1) {
                              uVar16 = uStack_68;
                            }
                            uStack_4c = uStack_74;
                            uStack_50 = uStack_78;
                            uStack_54 = uStack_7c;
                            uStack_58 = uStack_80;
                            iStack_60 = iStack_88;
                            uStack_5c = uStack_84;
                            iStack_38 = iStack_90;
                            uStack_34 = uStack_8c;
                            uVar14 = uStack_70;
                          }
                          else {
                            (*DAT_42000424)(puStack_2c,puStack_44,0x90);
                            uStack_48 = uVar12;
                            uVar14 = uVar15;
                            uVar16 = uStack_70;
                          }
                          uStack_74 = uStack_4c;
                          uStack_78 = uStack_50;
                          uStack_7c = uStack_54;
                          uStack_80 = uStack_58;
                          uStack_84 = uStack_5c;
                          iStack_88 = iStack_60;
                          uStack_8c = uStack_34;
                          iStack_90 = iStack_38;
                        }
                      }
                      puVar11 = puStack_24;
                      puVar3 = puStack_28;
                      iVar5 = iStack_40;
                      uStack_70._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
                      uStack_70._0_4_ = (undefined1 *)uVar14;
                    } while (iVar6 < iStack_3c);
                    uStack_68 = uVar16;
                    uVar16 = (*DAT_4200027c)((undefined1 *)uStack_70,uStack_70._4_4_,0,_DAT_42000b44
                                            );
                    uStack_70 = uVar14;
                    iVar6 = (*DAT_42000268)((undefined4)uStack_68,uStack_68._4_4_,(int)uVar16,
                                            (int)((ulonglong)uVar16 >> 0x20));
                    puVar4 = (uint *)(uStack_48 & (iVar6 >> 0x1f) + 1U);
LAB_4200cb1a:
                    FUN_42022578(iStack_a0);
                    if (puVar4 == (uint *)0x0) goto LAB_4200cc5c;
                    iStack_a0 = iStack_128;
                    uStack_9c = uStack_124;
                    puStack_d8 = puStack_130;
                    uStack_d4 = uStack_12c;
                    uVar14 = FUN_4200ba18(iStack_90,uStack_8c,iStack_88,uStack_84,puStack_130,
                                          uStack_12c,iStack_128,uStack_124);
                    iVar6 = (*DAT_42000264)((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,
                                            DAT_42000a80);
                    if (0 < iVar6) {
                      uVar14 = FUN_4200ba18(uStack_80,uStack_7c,uStack_78,uStack_74,puStack_d8,
                                            uStack_d4,iStack_a0,uStack_9c);
                      (*DAT_42000264)((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,DAT_42000a80);
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    if (((((uint)puStack_e4 ^ 1) & 0xff) != 0) || (puVar3 != (uint *)0x0)) {
                      iStack_270 = iStack_90;
                      uStack_26c = uStack_8c;
                      iStack_268 = iStack_88;
                      uStack_264 = uStack_84;
                      uStack_260 = uStack_80;
                      uStack_25c = uStack_7c;
                      uStack_258 = uStack_78;
                      uStack_254 = uStack_74;
                      (*DAT_42000424)(auStack_250,auStack_2e0,0x90);
                      uStack_b8 = uStack_78;
                      iStack_c0 = iStack_88;
                      uStack_b4 = uStack_74;
                      uStack_b0 = uStack_80;
                      uStack_ac = uStack_7c;
                      uStack_bc = uStack_84;
                      iStack_d0 = iStack_90;
                      uStack_cc = uStack_8c;
                      iStack_c8 = iVar5;
                    }
                    puStack_e4 = (uint *)((uint)puStack_c4 & ((uint)puVar3 ^ 1) & 0xff);
                    if (puStack_e4 != (uint *)0x0) {
                      puStack_d8 = puStack_dc;
                      goto LAB_4200cd13;
                    }
                    puVar3 = (uint *)0x0;
                    goto LAB_4200ccd6;
                  }
                }
              }
            }
            else {
              iVar8 = (*(code *)PTR_FUN_420003f8)();
              iStack_90 = iVar6;
              if (iVar8 != 0) {
                iStack_90 = (*_DAT_420004ac)(iStack_a0,0);
              }
              iVar6 = FUN_42022af0(iStack_90,PTR_s_plausible_42000afc);
              iVar8 = (*_DAT_42000b54)();
              if (iVar8 == 0) {
                iVar8 = (*(code *)PTR_FUN_420003fc)(iVar6);
                if (iVar8 != 0) {
                  iVar6 = (*DAT_42000b58)(*(undefined4 *)(iVar6 + 0x18),
                                          *(undefined4 *)(iVar6 + 0x1c),0,0);
                  if (iVar6 == 0) goto LAB_4200cf09;
                }
                uStack_94 = FUN_42022af0(iStack_90,_DAT_42000b00);
                goto LAB_4200c76e;
              }
            }
LAB_4200cf09:
            FUN_42022578(iStack_a0);
          }
LAB_4200cc5c:
          if (puStack_e4 != (uint *)0x0) goto LAB_4200cca5;
        }
        else {
          if (puStack_e4 != (uint *)0x0) {
LAB_4200cca5:
            puVar4 = puStack_d8;
            goto LAB_4200ccd6;
          }
          if (iVar6 != 0x194) {
            (*(code *)PTR_FUN_42000030)();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          puVar3 = (uint *)0x0;
        }
      }
      iVar5 = iVar5 + 1;
      puStack_ec = puStack_ec + 2;
      if (iVar5 == 3) {
        (*(code *)PTR_FUN_42000138)(puStack_e0);
        uStack_40c = *(undefined4 *)(PTR_PTR_42000b1c + 4);
        uStack_410 = *(undefined4 *)PTR_PTR_42000b1c;
        uStack_408 = *(undefined4 *)(PTR_PTR_42000b1c + 8);
        (*(code *)PTR_FUN_4200016c)(*DAT_42000a40,0xffffffff);
        *DAT_42000ae4 = 0;
        puStack_f0 = puVar3;
        goto LAB_4200cd44;
      }
      puStack_e4 = puVar3;
    }
    puVar4 = puStack_e4;
LAB_4200ccd6:
    puStack_f0 = puVar4;
    (*(code *)PTR_FUN_42000138)(puStack_e0);
    uStack_40c = *(undefined4 *)(PTR_PTR_42000b1c + 4);
    uStack_410 = *(undefined4 *)PTR_PTR_42000b1c;
    uStack_408 = *(undefined4 *)(PTR_PTR_42000b1c + 8);
    (*(code *)PTR_FUN_4200016c)(*DAT_42000a40,0xffffffff);
    *DAT_42000ae4 = 0;
    if (puVar3 == (uint *)0x0) {
LAB_4200cd44:
      iVar5 = (*_DAT_42000b20 & 0x1f) * 0x138 + *DAT_42000a90;
      *_DAT_42000b20 = *_DAT_42000b20 + 1;
      (*DAT_42000534)(iVar5,0,0x138);
      (*(code *)PTR_FUN_420000b0)(iVar5,0xc,PTR_s__s_3c132944_0xc_42000abc,auStack_140);
      puVar2 = puStack_a4;
      if (puStack_f0 != (uint *)0x0) {
        uStack_1dc = uStack_cc;
        iStack_1e0 = iStack_d0;
        uStack_1d4 = uStack_bc;
        iStack_1d8 = iStack_c0;
        uStack_1d0 = uStack_b0;
        uStack_1cc = uStack_ac;
        uStack_1c8 = uStack_b8;
        uStack_1c4 = uStack_b4;
        (*DAT_42000424)(iVar5 + 0xa0,puStack_a4,0x90);
        uVar10 = (*DAT_42000424)(iVar5 + 0x2c,puVar2,0x70);
        (*(code *)PTR_FUN_420000b0)(iVar5 + 0xc,0x20,_DAT_42000b24,uVar10,iVar5 + 0x31);
        (*(code *)PTR_FUN_42000030)();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar5 = iVar5 + 0xc;
      if (puStack_dc == (uint *)0x0) {
        (*DAT_42000424)(iVar5,PTR_s_Route_unavailable_42000b38,0x12);
        (*(code *)PTR_FUN_42000030)();
      }
      else {
LAB_4200ce6d:
        (*DAT_42000424)(iVar5,_DAT_42000b34,0xf);
        (*(code *)PTR_FUN_42000030)();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    (*(code *)PTR_FUN_420004c0)(*DAT_42000a40,0,0);
  }
LAB_4200c555:
  (*(code *)PTR_FUN_420000b8)(0xfa);
  goto LAB_4200c45e;
  while( true ) {
    uVar12 = uVar12 + 1;
    iVar5 = iVar5 + 0x30;
    if (*puVar1 <= uVar12) break;
LAB_4200c4ad:
    iVar6 = FUN_4200c064(iVar5);
    puVar3 = puStack_f0;
    if (iVar6 == 0) {
      puStack_ec = puVar4;
      (*DAT_42000424)(auStack_140,DAT_42000a4c + uVar12 * 0x30,0x30);
      puVar4 = puStack_ec;
      puStack_f0 = puVar3;
      goto LAB_4200c4f2;
    }
  }
LAB_4200c544:
  (*(code *)PTR_FUN_420004c0)(*DAT_42000a40,0,0);
  goto LAB_4200c555;
}



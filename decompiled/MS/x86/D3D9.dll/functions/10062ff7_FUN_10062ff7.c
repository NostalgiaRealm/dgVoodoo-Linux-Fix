/*
 * FUN_10062ff7 at 10062ff7
 * uint * __thiscall FUN_10062ff7(void * this, uint * param_1, int * param_2, uint * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10062ff7-10064c39
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __thiscall
FUN_10062ff7(void *this,uint *param_1,int *param_2,uint *param_3,undefined4 param_4,uint param_5)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  byte bVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar6;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  uint *extraout_EDX_00;
  uint extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  uint *puVar7;
  uint *puVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint local_f0 [12];
  uint local_c0;
  undefined1 local_bc;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  uint *local_98;
  int *local_94;
  uint local_90;
  byte local_8c;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  uint local_70;
  byte local_6c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint *local_48;
  uint *local_44;
  uint local_40;
  byte local_3c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint *local_1c;
  uint *local_18;
  byte local_12;
  byte local_11;
  
  local_98 = param_1;
  param_1[0x138] = 0xffffffff;
  param_1[0xcc] = 0;
  local_18 = (uint *)*param_3;
  local_44 = param_3 + 1;
  local_20 = (uint)local_18 & 0xffff;
  local_94 = param_2;
  local_1c = this;
  if (0x1e < local_20) {
    if (0x58 < local_20) {
      if (local_20 == 0x5a) {
        param_3 = (uint *)FUN_10061f22(local_44,0xf0000,3,0,param_1,param_2,'\0','\0');
        local_12 = (byte)param_1[0xcd];
        local_40 = FUN_100c3a43((int)param_1,4,'\0');
        local_3c = local_12;
        local_30 = 0xffffffff;
        local_2c = 0xffffffff;
        local_28 = 0xffffffff;
        local_24 = 0xffffffff;
        FUN_100c490d((int *)param_1,param_2,0xf);
        FUN_100c4cf6(CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0xe4),
                     CONCAT31((int3)((uint)extraout_EDX_03 >> 8),(char)param_1[0xcd]));
        uVar10 = param_1[200];
        goto LAB_10064b96;
      }
      if ((local_20 != 0x5b) && (local_20 != 0x5c)) {
        if (local_20 == 0x5d) {
          param_3 = (uint *)FUN_10061f22(local_44,0xf0000,4,0,param_1,param_2,'\0','\0');
          puVar12 = (uint *)0x0;
          uVar11 = 0x49;
        }
        else {
          if (local_20 == 0x5e) {
            param_3 = (uint *)FUN_10061f22(local_44,0xf0000,2,0,param_1,param_2,'\0','\0');
            FUN_10062eea((uint)local_18,(int *)param_1,param_2,'\x01');
            goto switchD_10063073_caseD_c;
          }
          if (local_20 != 0x5f) {
            if (local_20 != 0x60) goto switchD_10063073_caseD_c;
            uVar10 = *local_44;
            local_70 = FUN_10061db5((int)param_1);
            local_70 = local_70 | 0x10000000;
            local_6c = (byte)(uVar10 >> 0x10) & 3;
            local_60 = 0xffffffff;
            local_5c = 0xffffffff;
            local_58 = 0xffffffff;
            local_54 = 0xffffffff;
            uVar4 = 3;
            if ((uVar10 & 0xf000000) != 0xd000000) {
              uVar4 = 0x40003;
            }
            FUN_100c490d((int *)param_1,param_2,uVar4);
            goto LAB_100649fc;
          }
          param_3 = (uint *)FUN_10061f22(local_44,0xf0000,2,0,param_1,param_2,'\0','\0');
          puVar12 = param_1 + 0x110;
          local_70 = 0;
          puVar7 = param_1 + 0xf8;
          puVar8 = puVar12;
          for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          *puVar12 = *puVar12 | 0x10000000;
          local_60 = 0xffffffff;
          local_5c = 0xffffffff;
          local_58 = 0xffffffff;
          local_54 = 0xffffffff;
          local_6c = 0;
          puVar12 = &local_70;
          puVar7 = param_1 + 0x11c;
          for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar7 = puVar7 + 1;
          }
          puVar12 = (uint *)0x0;
          *(undefined1 *)(param_1 + 0x111) = 3;
          uVar11 = 0x48;
LAB_100644f3:
          local_54 = 0xffffffff;
          local_58 = 0xffffffff;
          local_5c = 0xffffffff;
          local_60 = 0xffffffff;
          local_6c = 0;
          local_70 = 0;
        }
        FUN_1006277c(param_1,param_2,uVar11,puVar12,param_4,param_5);
        goto switchD_10063073_caseD_c;
      }
      param_3 = (uint *)FUN_10061f22(local_44,0xf0000,1,0,param_1,param_2,'\0','\0');
      uVar10 = (local_20 != 0x5b) + 0xb | param_1[200];
      goto LAB_10064957;
    }
    if (local_20 == 0x58) {
      param_3 = (uint *)FUN_10061f22(local_44,0xf0000,3,0,param_1,param_2,'\0','\0');
      if ((param_1[0xf8] & 0x88000000) != 0x8000000) {
        local_12 = (byte)param_1[0xcd];
        local_40 = FUN_100c3a43((int)param_1,4,'\0');
        local_3c = local_12;
        local_30 = 0xffffffff;
        local_2c = 0xffffffff;
        local_28 = 0xffffffff;
        local_24 = 0xffffffff;
        cVar3 = FUN_100c4d55((char)param_1[0xcd]);
        FUN_10059ae6(&local_70,(int)param_1,cVar3);
        FUN_100c490d((int *)param_1,param_2,0x1d);
        FUN_100c4cf6(CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0xe4),
                     CONCAT31((int3)((uint)extraout_EDX_02 >> 8),(char)param_1[0xcd]));
        uVar10 = param_1[200] | 0x37;
        goto LAB_10063237;
      }
      uVar10 = param_1[200] | 0x36;
      goto LAB_10064957;
    }
    if (0x28 < local_20) {
      if (local_20 == 0x29) {
        param_3 = FUN_100622c9(local_44,2,0,param_1,param_2,'\0','\0');
        local_70 = FUN_10062eea((uint)local_18,(int *)param_1,param_2,'\0');
        local_70 = local_70 | 0x10000000;
        local_6c = 0;
        local_60 = 0xffffffff;
        local_5c = 0xffffffff;
        local_58 = 0xffffffff;
        local_54 = 0xffffffff;
        FUN_100c490d((int *)param_1,param_2,0x4001f);
        bVar5 = (byte)param_1[0x148] + 1;
        cVar3 = *(char *)((int)param_1 + (byte)param_1[0x148] + 0x500);
        *(byte *)(param_1 + 0x148) = bVar5;
        *(byte *)((int)param_1 + bVar5 + 0x500) = (cVar3 != '\x02') - 1U & 2;
        goto switchD_10063073_caseD_c;
      }
      if (local_20 == 0x2a) {
        uVar10 = (uint)(byte)param_1[0x148];
        cVar3 = *(char *)(uVar10 + 0x500 + (int)param_1);
        if (cVar3 == '\0') {
          FUN_100c47f1((int *)param_1,param_2,0x12);
          param_3 = local_44;
          goto switchD_10063073_caseD_c;
        }
        if (*(char *)(uVar10 + 0x4ff + (int)param_1) != '\x02') {
          cVar3 = (cVar3 == '\x01') + '\x01';
        }
        *(char *)(uVar10 + 0x500 + (int)param_1) = cVar3;
      }
      else {
        if (local_20 != 0x2b) {
          if (local_20 == 0x2c) {
            FUN_100c47f1((int *)param_1,param_2,2);
            param_3 = local_44;
            goto switchD_10063073_caseD_c;
          }
          if (local_20 != 0x2d) {
            if (local_20 != 0x41) {
              if (local_20 != 0x42) goto switchD_10063073_caseD_c;
              param_3 = (uint *)FUN_10061f22(local_44,0xf0000,2,0,param_1,param_2,'\0','\0');
              puVar12 = local_18;
              if (((uint)local_18 & 0x10000) == 0) {
                local_18 = param_1 + 0x11c;
                puVar7 = param_1 + 0x110;
                if (((uint)puVar12 & 0x20000) == 0) {
                  local_70 = 0;
                  local_60 = 0xffffffff;
                  local_5c = 0xffffffff;
                  local_58 = 0xffffffff;
                  local_54 = 0xffffffff;
                  local_6c = 0;
                  puVar12 = &local_70;
                  puVar8 = local_18;
                  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
                    *puVar8 = *puVar12;
                    puVar12 = puVar12 + 1;
                    puVar8 = puVar8 + 1;
                  }
                  iVar6 = 8;
                  uVar11 = 0x45;
                  puVar8 = local_18;
                }
                else {
                  local_70 = 0;
                  puVar12 = param_1 + 0xf8;
                  puVar8 = puVar7;
                  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
                    *puVar8 = *puVar12;
                    puVar12 = puVar12 + 1;
                    puVar8 = puVar8 + 1;
                  }
                  *puVar7 = *puVar7 | 0x10000000;
                  local_60 = 0xffffffff;
                  local_5c = 0xffffffff;
                  local_58 = 0xffffffff;
                  local_54 = 0xffffffff;
                  iVar6 = 8;
                  *(undefined1 *)(param_1 + 0x111) = 3;
                  local_6c = 0;
                  uVar11 = 0x4a;
                  puVar8 = &local_70;
                  puVar7 = local_18;
                }
                for (; puVar12 = (uint *)0x0, iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar7 = *puVar8;
                  puVar8 = puVar8 + 1;
                  puVar7 = puVar7 + 1;
                }
              }
              else {
                local_40 = FUN_100c3a43((int)param_1,4,'\x01');
                local_3c = 0xe4;
                local_30 = 0xffffffff;
                local_2c = 0xffffffff;
                local_28 = 0xffffffff;
                local_24 = 0xffffffff;
                FUN_100c4ca8((byte)param_1[0xf9],0xff);
                FUN_100c490d((int *)param_1,param_2,0xe);
                local_70 = 0;
                local_6c = 0;
                local_60 = 0xffffffff;
                local_5c = 0xffffffff;
                puVar12 = &local_40;
                puVar7 = param_1 + 0xf8;
                for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar7 = *puVar12;
                  puVar12 = puVar12 + 1;
                  puVar7 = puVar7 + 1;
                }
                local_58 = 0xffffffff;
                local_54 = 0xffffffff;
                puVar12 = &local_70;
                puVar7 = param_1 + 0x11c;
                for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar7 = *puVar12;
                  puVar12 = puVar12 + 1;
                  puVar7 = puVar7 + 1;
                }
                puVar12 = &local_40;
                puVar7 = param_1 + 0x11c;
                puVar8 = param_1 + 0x110;
                for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar8 = *puVar7;
                  puVar7 = puVar7 + 1;
                  puVar8 = puVar8 + 1;
                }
                uVar11 = 0x45;
              }
              goto LAB_100644f3;
            }
            param_3 = FUN_10062685(0,local_44,(uint)local_18,local_44,(int *)param_1,param_2);
            local_12 = (byte)param_1[0xcd];
            if (local_12 != 0) {
              uVar10 = param_1[0x138];
              if ((uVar10 == 0) || (uVar10 == 0xffffffff)) {
                local_20 = 0;
              }
              else {
                local_20 = ((uVar10 & 0xf000000) == 0xd000000) + 1;
              }
              local_40 = FUN_100c3a43((int)param_1,4,'\0');
              local_3c = local_12;
              local_70 = param_1[0x28];
              local_30 = 0xffffffff;
              local_2c = 0xffffffff;
              local_28 = 0xffffffff;
              local_24 = 0xffffffff;
              local_6c = 0xe4;
              local_60 = 0;
              local_5c = 0xffffffff;
              local_58 = 0xffffffff;
              local_54 = 0xffffffff;
              FUN_100c490d((int *)param_1,param_2,*(uint *)(&DAT_100d72ac + local_20 * 4));
              if (*(int *)(&DAT_100d72a0 + local_20 * 4) != -1) {
                uVar11 = FUN_100c4cf6(param_1[0x138] >> 0x10,
                                      CONCAT31((int3)(local_20 >> 8),(char)param_1[0xcd]));
                local_12 = (byte)uVar11;
                local_90 = FUN_10061db5((int)param_1);
                local_8c = local_12;
                local_80 = 0xffffffff;
                local_7c = 0xffffffff;
                local_78 = 0xffffffff;
                local_74 = 0xffffffff;
                FUN_100c490d((int *)param_1,param_2,*(uint *)(&DAT_100d72a0 + local_20 * 4));
              }
              bVar5 = (byte)param_1[0xcd];
              local_18 = (uint *)(uint)bVar5;
              puVar12 = (uint *)0x0;
              if (local_18 != (uint *)0x0) {
                for (; (bVar5 >> (int)puVar12 & 1) == 0; puVar12 = (uint *)((int)puVar12 + 1)) {
                }
              }
              uVar10 = 0;
              if (local_18 != (uint *)0x0) {
                for (; (bVar5 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
                }
              }
              local_1c = puVar12;
              if (local_18 != (uint *)0x0) {
                local_11 = '\x01';
                pbVar1 = (byte *)((int)&local_18 + ((int)uVar10 >> 3));
                *pbVar1 = *pbVar1 & ~('\x01' << (uVar10 & 7));
                local_11 = local_11 << ((byte)puVar12 & 0x1f);
                while( true ) {
                  local_48 = (uint *)(uVar10 & 0xff);
                  if ((uint *)(uVar10 & 0xff) != puVar12) {
                    FUN_100c490d((int *)param_1,param_2,*(uint *)(&DAT_100d7290 + local_20 * 4));
                    puVar12 = local_1c;
                  }
                  uVar10 = 0;
                  if (local_18 != (uint *)0x0) {
                    for (; ((uint)local_18 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
                    }
                  }
                  if (local_18 == (uint *)0x0) break;
                  pbVar1 = (byte *)((int)&local_18 + ((int)uVar10 >> 3));
                  *pbVar1 = *pbVar1 & ~('\x01' << (uVar10 & 7));
                }
              }
              local_40 = local_40 | 0x10000000;
              FUN_100c490d((int *)param_1,param_2,
                           (*(uint *)(&DAT_100d7284 + local_20 * 4) & 1) << 0x12 | 0xd);
            }
            goto LAB_10064011;
          }
          param_3 = FUN_100622c9(local_44,2,0,param_1,param_2,'\0','\0');
          local_70 = FUN_10062eea((uint)local_18,(int *)param_1,param_2,'\0');
          local_70 = local_70 | 0x10000000;
          local_6c = 0;
          local_60 = 0xffffffff;
          local_5c = 0xffffffff;
          local_58 = 0xffffffff;
          local_54 = 0xffffffff;
          uVar10 = 0x40003;
          goto LAB_10064957;
        }
        if (*(char *)((int)param_1 + (byte)param_1[0x148] + 0x500) == '\0') {
          FUN_100c47f1((int *)param_1,param_2,0x15);
        }
        bVar5 = (char)param_1[0x148] - 1;
        *(byte *)(param_1 + 0x148) = bVar5;
        cVar3 = *(char *)((int)param_1 + bVar5 + 0x500);
      }
      *(bool *)(param_2 + 3) = cVar3 != '\x02';
      param_3 = local_44;
      goto switchD_10063073_caseD_c;
    }
    if (local_20 != 0x28) {
      if (local_20 == 0x20) {
        param_3 = (uint *)FUN_10061f22(local_44,0xf0000,2,0,param_1,param_2,'\0','\x01');
        local_70 = param_1[0x28];
        local_6c = 0xe4;
        local_60 = 0;
        local_5c = 0xffffffff;
        local_58 = 0xffffffff;
        local_54 = 0xffffffff;
        local_40 = FUN_100c3a43((int)param_1,4,'\0');
        local_30 = 0xffffffff;
        local_2c = 0xffffffff;
        local_28 = 0xffffffff;
        local_24 = 0xffffffff;
        local_3c = 1;
        FUN_100c490d((int *)param_1,param_2,0x2f);
        FUN_100c490d((int *)param_1,param_2,0x38);
        FUN_100c490d((int *)param_1,param_2,0x39);
        FUN_100c490d((int *)param_1,param_2,0x37);
        FUN_100c490d((int *)param_1,param_2,param_1[200] | 0x19);
        goto switchD_10063073_caseD_c;
      }
      if (local_20 == 0x21) {
        param_3 = (uint *)FUN_10061f22(local_44,0xf0000,2,0,param_1,param_2,'\0','\0');
        local_40 = FUN_100c3a43((int)param_1,4,'\0');
        local_3c = 7;
        local_30 = 0xffffffff;
        local_2c = 0xffffffff;
        local_28 = 0xffffffff;
        local_24 = 0xffffffff;
        FUN_100c4ca8((byte)param_1[0x105],0x52);
        FUN_100c4ca8((byte)param_1[0xf9],0xa4);
        FUN_100c490d((int *)param_1,param_2,0x38);
        local_40 = local_40 ^ 0x80000000;
        FUN_100c4ca8((byte)param_1[0x105],0x52);
        FUN_100c4ca8((byte)param_1[0xf9],9);
        FUN_100c490d((int *)param_1,param_2,param_1[200] | 0x32);
        goto switchD_10063073_caseD_c;
      }
      if (local_20 == 0x23) goto switchD_10063073_caseD_1;
      if (local_20 != 0x24) {
        if (local_20 != 0x25) {
          if (local_20 != 0x26) {
            if (local_20 != 0x27) goto switchD_10063073_caseD_c;
            goto switchD_10063073_caseD_1d;
          }
          goto switchD_10063073_caseD_1b;
        }
        local_18 = (uint *)0x1;
        uVar10 = 3;
        if (*(char *)(param_1[0x3d] + 0x126d) == '\x03') {
          uVar10 = 1;
        }
        param_3 = (uint *)FUN_10061f22(local_44,0xf0000,uVar10,0,param_1,param_2,'\0','\0');
        uVar10 = param_1[200] | 0x4d;
        if ((*local_44 & 0xf0000) == 0x10000) {
          local_70 = param_1[0x2a];
        }
        else {
          if ((*local_44 & 0xf0000) != 0x20000) goto LAB_10063237;
          local_70 = param_1[0x2a];
        }
        local_54 = 0xffffffff;
        local_58 = 0xffffffff;
        local_5c = 0xffffffff;
        local_60 = 0xffffffff;
        local_6c = 0;
        goto LAB_100630ba;
      }
      param_3 = (uint *)FUN_10061f22(local_44,0xf0000,1,0,param_1,param_2,'\0','\0');
      local_40 = FUN_100c3a43((int)param_1,4,'\0');
      local_70 = param_1[0x28];
      local_3c = 1;
      local_30 = 0xffffffff;
      local_2c = 0xffffffff;
      local_28 = 0xffffffff;
      local_24 = 0xffffffff;
      local_6c = 0xe4;
      local_60 = 0x7f800000;
      local_5c = 0xffffffff;
      local_58 = 0xffffffff;
      local_54 = 0xffffffff;
      FUN_100c490d((int *)param_1,param_2,0x10);
      FUN_100c490d((int *)param_1,param_2,0x44);
      FUN_100c490d((int *)param_1,param_2,0x27);
      FUN_100c490d((int *)param_1,param_2,1);
      uVar10 = param_1[200] | 0x38;
      goto LAB_10064b96;
    }
    local_18 = (uint *)(*local_44 & 0xf000000);
    local_11 = *(byte *)((int)param_1 + (byte)param_1[0x148] + 0x500);
    uVar10 = FUN_1005e53d(*local_44);
    if (uVar10 == 0xe) {
      if (((char)param_1[0x3c] == '\0') ||
         (*(char *)(param_1[0x3d] + 0x2a0 + (extraout_EDX_01 & 0x7ff)) == '\0')) {
        uVar10 = 0x1f;
        if (local_18 != (uint *)0xd000000) {
          uVar10 = 0x4001f;
        }
        FUN_100c47f1((int *)param_1,param_2,uVar10);
        cVar3 = (char)param_1[0x148];
        bVar5 = local_11;
        goto LAB_1006432c;
      }
      bVar5 = local_11;
      if (local_11 != 2) {
        bVar5 = (*(int *)(param_1[0x3d] + 0x2b0 + (extraout_EDX_01 & 0x7ff) * 4) == 0) + 1;
      }
      bVar2 = (char)param_1[0x148] + 1;
      *(byte *)(param_1 + 0x148) = bVar2;
      *(byte *)((int)param_1 + bVar2 + 0x500) = bVar5;
      *(bool *)(param_2 + 3) = bVar5 != 2;
    }
    else if (uVar10 == 0x13) {
      FUN_10061db5((int)param_1);
      uVar10 = 0x1f;
      if (local_18 != (uint *)0xd000000) {
        uVar10 = 0x4001f;
      }
      FUN_100c47f1((int *)param_1,param_2,uVar10);
      cVar3 = (char)param_1[0x148];
      bVar5 = (local_11 != 2) - 1U & 2;
LAB_1006432c:
      *(byte *)(param_1 + 0x148) = cVar3 + 1U;
      *(byte *)((int)param_1 + (byte)(cVar3 + 1U) + 0x500) = bVar5;
    }
    goto LAB_100649fc;
  }
  if (local_20 == 0x1e) {
    uVar10 = 0x2c;
    goto LAB_1006390e;
  }
  switch(local_20) {
  case 1:
switchD_10063073_caseD_1:
    param_1[0x138] = 0;
    param_3 = (uint *)FUN_10061f22(local_44,0xf0000,1,0,param_1,param_2,'\0',local_20 == 0x23);
    local_18 = (uint *)param_1[0x138];
    if ((local_18 == (uint *)0xffffffff) || (local_18 == (uint *)0x0)) {
      FUN_100c490d((int *)param_1,param_2,param_1[200] | 0x36);
    }
    else {
      uVar9 = FUN_10061db5((int)param_1);
      local_40 = (uint)uVar9;
      local_3c = (byte)((uint)local_18 >> 0x10);
      local_30 = 0xffffffff;
      local_2c = 0xffffffff;
      local_28 = 0xffffffff;
      local_24 = 0xffffffff;
      FUN_100c4cf6(CONCAT31((int3)((uint)extraout_ECX_00 >> 8),0xe4),
                   CONCAT31((int3)((ulonglong)uVar9 >> 0x28),(char)param_1[0xcd]));
      FUN_100c490d((int *)param_1,param_2,param_1[200] | 0x37);
    }
LAB_10064011:
    param_1[0x138] = 0xffffffff;
    break;
  case 2:
  case 3:
    param_3 = (uint *)FUN_10061f22(local_44,0xf0000,2,0,param_1,param_2,'\0','\0');
    if (local_20 == 3) {
      param_1[0x104] = param_1[0x104] ^ 0x80000000;
    }
    uVar10 = param_1[200];
    goto LAB_100630ba;
  case 4:
    param_3 = (uint *)FUN_10061f22(local_44,0xf0000,3,0,param_1,param_2,'\0','\0');
    uVar10 = param_1[200] | 0x32;
LAB_10064b96:
    FUN_100c490d((int *)param_1,param_2,uVar10);
    break;
  case 5:
    param_3 = (uint *)FUN_10061f22(local_44,0xf0000,2,0,param_1,param_2,'\0','\0');
    uVar10 = param_1[200] | 0x38;
    goto LAB_100630ba;
  case 6:
    param_3 = (uint *)FUN_10061f22(local_44,0xf0000,1,0,param_1,param_2,'\0','\0');
    local_40 = FUN_100c3a43((int)param_1,4,'\0');
    local_3c = 2;
    local_30 = 0xffffffff;
    local_2c = 0xffffffff;
    local_28 = 0xffffffff;
    local_24 = 0xffffffff;
    local_c0 = param_1[0x29];
    local_60 = 0x7cf0bdc2;
    local_5c = 0x7cf0bdc2;
    local_58 = 0x7cf0bdc2;
    local_54 = 0x7cf0bdc2;
    puVar12 = param_1 + 0xf8;
    puVar7 = local_f0;
    local_70 = local_c0;
    for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar7 = puVar7 + 1;
    }
    local_f0[0] = local_f0[0] & 0x77ffffff | 0x8000000;
    local_bc = 0xe4;
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_6c = 0xe4;
    FUN_100c490d((int *)param_1,param_2,0x31);
    iVar6 = FUN_100c4a2b(*param_1);
    if ((iVar6 == 0x40) || (iVar6 == 0x41)) {
      local_90 = param_1[0x28];
      local_8c = 0xe4;
      local_80 = 0x3f800000;
      local_7c = 0xffffffff;
      local_78 = 0xffffffff;
      local_74 = 0xffffffff;
      FUN_100c490d((int *)param_1,param_2,0xe);
    }
    else {
      FUN_100c490d((int *)param_1,param_2,0x81);
    }
    goto LAB_100633e4;
  case 7:
    param_3 = (uint *)FUN_10061f22(local_44,0xf0000,1,0,param_1,param_2,'\x01','\x01');
    local_40 = FUN_100c3a43((int)param_1,4,'\0');
    local_70 = param_1[0x28];
    local_60 = 0x7f800000;
    local_80 = 0x7cf0bdc2;
    uVar10 = 0x44;
    goto LAB_10063455;
  case 8:
  case 9:
    param_3 = (uint *)FUN_10061f22(local_44,0xf0000,2,0,param_1,param_2,'\0','\0');
    uVar10 = (local_20 != 8) + 0x10;
    goto LAB_10063184;
  case 10:
  case 0xb:
    param_3 = (uint *)FUN_10061f22(local_44,0xf0000,2,0,param_1,param_2,'\0','\0');
    uVar10 = (local_20 != 10) + 0x33;
LAB_10063184:
    uVar10 = uVar10 | param_1[200];
LAB_100630ba:
    FUN_100c490d((int *)param_1,param_2,uVar10);
    break;
  case 0xe:
    param_3 = (uint *)FUN_10061f22(local_44,0xf0000,1,0,param_1,param_2,'\0','\0');
    uVar10 = param_1[200] | 0x19;
    goto LAB_10064957;
  case 0xf:
    param_3 = (uint *)FUN_10061f22(local_44,0xf0000,1,0,param_1,param_2,'\x01','\x01');
    local_40 = FUN_100c3a43((int)param_1,4,'\0');
    local_70 = param_1[0x28];
    local_60 = 0xff800000;
    local_80 = 0xfcf0bdc2;
    uVar10 = 0x2f;
LAB_10063455:
    local_8c = 0xe4;
    local_74 = 0xffffffff;
    local_78 = 0xffffffff;
    local_7c = 0xffffffff;
    local_54 = 0xffffffff;
    local_58 = 0xffffffff;
    local_5c = 0xffffffff;
    local_6c = 0xe4;
    local_24 = 0xffffffff;
    local_28 = 0xffffffff;
    local_2c = 0xffffffff;
    local_30 = 0xffffffff;
    local_3c = 2;
    local_90 = local_70;
    FUN_100c490d((int *)param_1,param_2,uVar10);
    FUN_100c490d((int *)param_1,param_2,0x20);
LAB_100633e4:
    FUN_100c490d((int *)param_1,param_2,param_1[200] | 0x37);
    break;
  case 0x12:
    param_3 = (uint *)FUN_10061f22(local_44,0xf0000,3,0,param_1,param_2,'\0','\0');
    local_11 = (byte)param_1[0xcd];
    local_40 = FUN_100c3a43((int)param_1,4,'\0');
    puVar12 = param_1 + 0x110;
    *puVar12 = *puVar12 ^ 0x80000000;
    local_3c = local_11;
    local_30 = 0xffffffff;
    local_2c = 0xffffffff;
    local_28 = 0xffffffff;
    local_24 = 0xffffffff;
    FUN_100c490d((int *)param_1,param_2,0);
    *puVar12 = *puVar12 ^ 0x80000000;
    FUN_100c4cf6(CONCAT31((int3)((uint)extraout_ECX >> 8),0xe4),
                 CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_1[0xcd]));
    uVar10 = param_1[200] | 0x32;
LAB_10063237:
    FUN_100c490d((int *)param_1,param_2,uVar10);
    break;
  case 0x13:
    param_3 = (uint *)FUN_10061f22(local_44,0xf0000,1,0,param_1,param_2,'\0','\0');
    uVar10 = param_1[200] | 0x1a;
LAB_10064957:
    FUN_100c490d((int *)param_1,param_2,uVar10);
    break;
  case 0x14:
  case 0x15:
    local_1c = (uint *)(param_1[200] | 0x11);
    if ((*local_44 & 0x10000) != 0) {
      param_3 = (uint *)FUN_10061f22(local_44,0x10000,2,0,param_1,param_2,'\0','\0');
      FUN_100c490d((int *)param_1,param_2,(uint)local_1c);
    }
    if ((*local_44 & 0x20000) != 0) {
      param_3 = (uint *)FUN_10061f22(local_44,0x20000,2,1,param_1,param_2,'\0','\0');
      FUN_100c490d((int *)param_1,param_2,(uint)local_1c);
    }
    if ((*local_44 & 0x40000) != 0) {
      param_3 = (uint *)FUN_10061f22(local_44,0x40000,2,2,param_1,param_2,'\0','\0');
      FUN_100c490d((int *)param_1,param_2,(uint)local_1c);
    }
    if (((*local_44 & 0x80000) != 0) && (local_20 == 0x14)) {
      param_3 = (uint *)FUN_10061f22(local_44,0x80000,2,3,param_1,param_2,'\0','\0');
      FUN_100c490d((int *)param_1,param_2,(uint)local_1c);
    }
    break;
  case 0x16:
  case 0x17:
  case 0x18:
    local_1c = param_1 + 0x105;
    local_18 = (uint *)(param_1[200] | 0x10);
    local_48 = param_1 + 0xf9;
    if ((*local_44 & 0x10000) == 0) {
      local_48 = param_1 + 0xf9;
    }
    else {
      param_3 = (uint *)FUN_10061f22(local_44,0x10000,2,0,param_1,param_2,'\0','\0');
      FUN_100c4ca8((byte)param_1[0x105],0xa4);
      FUN_100c4ca8((byte)param_1[0xf9],0xa4);
      FUN_100c490d((int *)param_1,param_2,(uint)local_18);
    }
    if ((*local_44 & 0x20000) != 0) {
      param_3 = (uint *)FUN_10061f22(local_44,0x20000,2,1,param_1,param_2,'\0','\0');
      FUN_100c4ca8((byte)*local_1c,0xa4);
      FUN_100c4ca8((byte)*local_48,0xa4);
      FUN_100c490d((int *)param_1,param_2,(uint)local_18);
    }
    if (((*local_44 & 0x40000) != 0) && ((local_20 == 0x17 || (local_20 == 0x16)))) {
      param_3 = (uint *)FUN_10061f22(local_44,0x40000,2,2,param_1,param_2,'\0','\0');
      FUN_100c4ca8((byte)*local_1c,0xa4);
      FUN_100c4ca8((byte)*local_48,0xa4);
      FUN_100c490d((int *)param_1,param_2,(uint)local_18);
    }
    if (((*local_44 & 0x80000) != 0) && (local_20 == 0x16)) {
      param_3 = (uint *)FUN_10061f22(local_44,0x80000,2,3,param_1,param_2,'\0','\0');
      FUN_100c4ca8((byte)*local_1c,0xa4);
      FUN_100c4ca8((byte)*local_48,0xa4);
      FUN_100c490d((int *)param_1,param_2,(uint)local_18);
    }
    break;
  case 0x19:
    FUN_10064ca4((int *)&local_98);
    uVar10 = 4;
    goto LAB_1006390e;
  case 0x1a:
    local_18 = (uint *)param_3[2];
    local_48 = (uint *)((uint)local_18 & 0xf000000);
    uVar10 = FUN_1005e53d((uint)local_18);
    if (uVar10 == 0xe) {
      local_18 = (uint *)((uint)local_18 & 0x7ff);
      local_1c = (uint *)(*extraout_EDX_00 & 0x5ff | 0x20410a00);
      if (((char)param_1[0x3c] == '\0') ||
         (*(char *)(param_1[0x3d] + 0x2a0 + (int)local_18) == '\0')) {
        FUN_10064ca4((int *)&local_98);
        uVar10 = 5;
        if (local_48 != (uint *)0xd000000) {
          uVar10 = 0x40005;
        }
        FUN_100c47f1((int *)param_1,param_2,uVar10);
      }
      else {
        iVar6 = *(int *)(param_1[0x3d] + 0x2b0 + (int)local_18 * 4);
        if (local_48 == (uint *)0xd000000) {
          if (iVar6 == 0) {
LAB_100639eb:
            FUN_10064ca4((int *)&local_98);
            FUN_100c47f1((int *)param_1,param_2,4);
          }
        }
        else if (iVar6 != 0) goto LAB_100639eb;
      }
    }
    else if (uVar10 == 0x13) {
      FUN_10064ca4((int *)&local_98);
      FUN_10061db5((int)param_1);
      uVar10 = 5;
      if (local_48 != (uint *)0xd000000) {
        uVar10 = 0x40005;
      }
      FUN_100c47f1((int *)param_1,param_2,uVar10);
    }
    param_3 = param_3 + 3;
    break;
  case 0x1b:
switchD_10063073_caseD_1b:
    if (3 < param_1[0x13a]) break;
    *(undefined1 *)((int)param_1 + param_1[0x13a] + 0x4fc) = 0;
    uVar10 = param_1[0x13a];
    if (param_1[uVar10 + 0xb5] == 0) {
      uVar4 = FUN_100c3a43((int)param_1,4,'\x01');
      param_1[uVar10 + 0xb5] = uVar4;
    }
    uVar10 = param_1[0x13a];
    local_18 = (uint *)param_1[uVar10 + 0xb5];
    local_1c = (uint *)(uVar10 + 1);
    param_1[0x13a] = (uint)local_1c;
    uVar4 = *local_44;
    if (local_20 == 0x1b) {
      uVar4 = local_44[1];
      param_1[uVar10 + 0x13b] = param_1[0x139];
      param_1[0x139] = param_1[0x13a];
      param_1[param_1[0x13a] + 0xb8] = 0xffffffff;
      param_3 = local_44;
    }
    local_48 = (uint *)(uVar4 & 0x7ff);
    if (((char)param_1[0x3c] == '\0') || (*(byte *)(param_1[0x3d] + 400 + (int)local_48) == 0)) {
      FUN_100c47f1((int *)param_1,param_2,0x25);
    }
    else {
      FUN_100c47f1((int *)param_1,param_2,0x36);
    }
    FUN_100c47f1((int *)param_1,param_2,0x24);
    FUN_100c47f1((int *)param_1,param_2,0x30);
    uVar10 = 3;
LAB_1006390e:
    FUN_100c47f1((int *)param_1,param_2,uVar10);
LAB_100649fc:
    param_3 = param_3 + 2;
    break;
  case 0x1d:
switchD_10063073_caseD_1d:
    uVar10 = param_1[0x13a];
    param_3 = local_44;
    if (uVar10 < 5) {
      param_1[0x13a] = uVar10 - 1;
      local_18 = (uint *)param_1[uVar10 + 0xb4];
      FUN_100c47f1((int *)param_1,param_2,0x1e);
      if (local_20 == 0x1d) {
        FUN_100c47f1((int *)param_1,param_2,0x1e);
        param_1[0x139] = param_1[param_1[0x13a] + 0x13b];
      }
      FUN_100c47f1((int *)param_1,param_2,0x16);
      if (*(char *)((int)param_1 + param_1[0x13a] + 0x4fc) == '\0') {
        FUN_100c3ae1((int)param_1,(uint)local_18);
        param_1[param_1[0x13a] + 0xb5] = 0;
      }
      uVar10 = param_1[0x13a];
      param_3 = local_44;
      if (uVar10 != 0) {
        pbVar1 = (byte *)((int)param_1 + uVar10 + 0x4fb);
        *pbVar1 = *pbVar1 | *(byte *)(uVar10 + 0x4fc + (int)param_1);
      }
    }
  }
switchD_10063073_caseD_c:
  local_18 = (uint *)param_1[0x138];
  if (local_18 != (uint *)0xffffffff) {
    local_70 = FUN_10061db5((int)param_1);
    local_6c = (byte)((uint)local_18 >> 0x10);
    local_60 = 0xffffffff;
    local_5c = 0xffffffff;
    local_58 = 0xffffffff;
    local_54 = 0xffffffff;
    FUN_100c490d((int *)param_1,param_2,0x37);
    FUN_100c3ae1((int)param_1,param_1[0xcc]);
    param_1[0xcc] = 0;
  }
  return param_3;
}


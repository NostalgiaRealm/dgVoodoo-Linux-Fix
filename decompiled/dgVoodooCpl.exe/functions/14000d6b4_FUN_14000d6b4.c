/*
 * FUN_14000d6b4 at 14000d6b4
 * short * __fastcall FUN_14000d6b4(short * param_1, short * param_2, ulonglong param_3)
 * Address ranges: 14000d6b4-14000da4d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

short * FUN_14000d6b4(short *param_1,short *param_2,ulonglong param_3)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  byte *pbVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong local_res18 [2];
  undefined **local_638;
  undefined4 local_630;
  undefined4 local_62c;
  undefined4 local_628;
  char *local_620;
  undefined4 local_618;
  undefined8 local_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined1 local_5e8;
  undefined4 local_5e4;
  undefined8 local_5e0;
  undefined8 local_5d8;
  undefined4 local_5d0;
  longlong local_5c8;
  undefined8 local_5c0;
  undefined8 local_5b8;
  undefined4 local_5b0;
  longlong local_5a8;
  undefined8 local_5a0;
  undefined4 local_598;
  undefined ***local_588;
  short *local_580;
  undefined4 local_578;
  WCHAR local_568 [264];
  CHAR local_358 [792];
  ulonglong uVar9;
  
  uVar9 = 0;
  *(undefined1 *)(param_1 + 0x104) = 0;
  *param_1 = 0;
  local_res18[0] = param_3;
  FUN_140025a88(param_1,param_2);
  local_618 = 0;
  local_630 = 1;
  local_620 = "[dgVoodoo IniParser] ";
  local_62c = 1;
  local_638 = &PTR_FUN_1400291d8;
  local_628 = 1;
  local_610 = 0;
  local_608 = 0;
  uStack_600 = 0;
  local_5f8 = 0;
  uStack_5f0 = 0;
  local_5e8 = 1;
  local_5e4 = 0;
  local_5e0 = 0;
  local_5d8 = 0;
  local_5d0 = 0;
  local_5c8 = 0;
  local_5c0 = 0;
  local_5b8 = 0;
  local_5b0 = 0;
  local_5a8 = 0;
  local_5a0 = 0;
  local_598 = 0;
  FUN_140025a88(local_568,param_2);
  PathAppendW(local_568,L"dgVoodooSettings.ini");
  WideCharToMultiByte(0,0x200,local_568,-1,local_358,0x30a,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((code *)local_638[3] == FUN_140016050) {
    cVar2 = FUN_140016050((longlong)&local_638,local_568,1);
  }
  else {
    cVar2 = (*(code *)local_638[3])();
  }
  if ((cVar2 != '\0') && (uVar7 = uVar9, (uint)local_5a0 != 0)) {
    do {
      lVar1 = local_5a8;
      iVar4 = (int)uVar7;
      if ((*(int *)(local_5a8 + uVar7 * 0x18) == -1) ||
         (pbVar6 = (byte *)((ulonglong)*(uint *)(local_5a8 + uVar7 * 0x18) + local_5c8),
         pbVar6 == (byte *)0x0)) {
        local_588 = &local_638;
        local_578 = 0x104;
        uVar5 = uVar9;
        local_580 = param_1;
        if (iVar4 == -1) {
          while( true ) {
            uVar7 = uVar5;
            if ((code *)local_638[5] == FUN_1400160cc) {
              uVar8 = (uint)local_5a0;
            }
            else {
              uVar8 = (*(code *)local_638[5])(&local_638);
            }
            if (uVar8 <= (uint)uVar7) goto LAB_14000d923;
            if ((code *)local_638[6] == FUN_1400160d4) {
              uVar5 = uVar9;
              if (*(int *)(local_5a8 + uVar7 * 0x18) != -1) {
                uVar5 = (ulonglong)*(uint *)(local_5a8 + uVar7 * 0x18) + local_5c8;
              }
            }
            else {
              uVar5 = (*(code *)local_638[6])(&local_638,uVar7);
            }
            if (uVar5 == 0) break;
            uVar5 = (ulonglong)((uint)uVar7 + 1);
          }
        }
        FUN_1400143b0(&local_588,uVar7);
      }
      else {
        iVar3 = FUN_140025688(pbVar6,&DAT_1400286e0);
        if (iVar3 == 0) {
          if (*(int *)(lVar1 + 0x10 + uVar7 * 0x18) != 0) {
            do {
              lVar1 = local_5a8;
              iVar4 = FUN_140025688((byte *)((ulonglong)
                                             *(uint *)(*(longlong *)(local_5a8 + 8 + uVar7 * 0x18) +
                                                      uVar9 * 0x28) + local_5c8),
                                    (byte *)"showextendedtabs");
              if (iVar4 == 0) {
                if ((code *)local_638[9] == FUN_14001612c) {
                  iVar4 = *(int *)(*(longlong *)(lVar1 + 8 + uVar7 * 0x18) + 0x10 + uVar9 * 0x28);
                }
                else {
                  iVar4 = (*(code *)local_638[9])(&local_638,uVar7,uVar9);
                }
                if (iVar4 == 1) {
                  if ((code *)local_638[10] == FUN_14001614c) {
                    pbVar6 = (byte *)((ulonglong)
                                      **(uint **)(*(longlong *)(local_5a8 + 8 + uVar7 * 0x18) + 8 +
                                                 uVar9 * 0x28) + local_5c8);
                  }
                  else {
                    pbVar6 = (byte *)(*(code *)local_638[10])(&local_638,uVar7,uVar9);
                  }
                  iVar4 = FUN_140025688(pbVar6,&DAT_1400286d0);
                  if (iVar4 == 0) {
                    *(undefined1 *)(param_1 + 0x104) = 1;
                  }
                  else {
                    iVar4 = FUN_140025688(pbVar6,(byte *)"false");
                    if (iVar4 == 0) {
                      *(undefined1 *)(param_1 + 0x104) = 0;
                    }
                    else {
                      local_res18[0] = local_res18[0] & 0xffffffff00000000;
                      if ((code *)local_638[0xb] == FUN_140016178) {
                        cVar2 = FUN_140016178((longlong)&local_638,uVar7,uVar9,0,
                                              (undefined4 *)local_res18);
                      }
                      else {
                        cVar2 = (*(code *)local_638[0xb])();
                      }
                      if ((cVar2 != '\0') && ((uint)local_res18[0] < 2)) {
                        *(bool *)(param_1 + 0x104) = (uint)local_res18[0] != 0;
                      }
                    }
                  }
                }
              }
              uVar8 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar8;
            } while (uVar8 < *(uint *)(local_5a8 + 0x10 + uVar7 * 0x18));
          }
          break;
        }
      }
LAB_14000d923:
      uVar8 = iVar4 + 1;
      uVar7 = (ulonglong)uVar8;
    } while (uVar8 < (uint)local_5a0);
  }
  FUN_140014d34(&local_638);
  return param_1;
}


/*
 * FUN_10068180 at 10068180
 * undefined FUN_10068180(void)
 * Address ranges: 10068180-1006858b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10068180(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                undefined4 param_6,undefined4 *param_7,char param_8)

{
  code *pcVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  uint uVar9;
  int local_80;
  int local_74;
  undefined4 *local_70;
  code *pcStack_6c;
  int local_68;
  undefined4 local_64;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_74 = param_4;
  local_64 = param_6;
  iVar4 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar4 == 0) {
    FUN_1004f240(0);
  }
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
  }
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar4 = -0x7789ff7e;
  if (param_5 == 0) goto LAB_10068558;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  local_68 = (*extraout_w11)(param_5);
  iVar4 = -0x7789ff9c;
  if ((*(uint *)(local_68 + 0x68) & 0x2001) == 0) goto LAB_10068558;
  uStack_48 = 0;
  local_50 = 0;
  iVar4 = -0x7ff8ffa9;
  iVar5 = FUN_100896b0(param_3,&local_50,0x10);
  if (iVar5 == 0) goto LAB_10068558;
  pcStack_6c = pcVar1;
  uVar9 = 0;
  iVar4 = (&DAT_100acc30)[*(int *)(param_1 + 0x98)];
  local_70 = param_7;
  do {
    iVar6 = FUN_100896b0(param_2,&DAT_100a44d0,0x10);
    iVar5 = iVar4 + uVar9 * 0x298;
    iVar7 = iVar5 + 0x10;
    if (iVar6 != 0) {
      iVar7 = iVar5;
    }
    iVar7 = FUN_100896b0(param_3,iVar7,0x10);
    pcVar1 = pcStack_6c;
    puVar2 = local_70;
    if (iVar7 != 0) {
      iVar5 = 0;
    }
  } while ((iVar5 == 0) && (uVar9 = uVar9 + 1, uVar9 < 7));
  iVar4 = -0x7fffbffe;
  if ((local_70 == (undefined4 *)0x0) || (iVar5 == 0)) goto LAB_10068558;
  FUN_1009e290(auStack_60);
  (*pcVar1)();
  iVar4 = (*extraout_w11_00)(param_5);
  if ((iVar4 == 0) || (iVar7 = FUN_100896b0(param_2,&DAT_100a44a0,0x10), iVar7 != 0)) {
    iVar4 = param_5;
    if (param_8 == '\0') {
      iVar4 = 0;
    }
    local_80 = FUN_10052ab0(param_2,*(undefined4 *)(param_1 + 0x90),iVar4,local_74,iVar5,
                            *(undefined4 *)(local_68 + 0xc),*(undefined4 *)(local_68 + 8));
    local_74 = local_80;
    if (local_80 == 0) {
      iVar4 = -0x7fffbffb;
    }
    else {
      iVar4 = FUN_10056a10(local_80,param_3);
      if (iVar4 < 0) {
LAB_1006848c:
        uVar8 = (*pcVar1)();
        (*extraout_w11_03)(uVar8,1);
      }
      else {
        iVar4 = FUN_10056770(local_80,param_2,puVar2);
        if (iVar4 < 0) {
LAB_10068468:
          if (local_80 != 0) {
            FUN_10057240(local_80);
            goto LAB_1006848c;
          }
        }
        else {
          if (param_8 == '\0') {
            iVar4 = FUN_10059510(local_80,param_5,local_64,0,1);
            if (iVar4 < 0) {
              uVar8 = (*pcVar1)();
              (*extraout_w11_02)(uVar8);
              *puVar2 = 0;
              local_80 = 0;
              goto LAB_10068468;
            }
          }
          else {
            (*pcVar1)();
            (*extraout_w11_01)(param_5,local_80);
          }
          FUN_10005970(param_1 + 0x9c,&local_74);
        }
      }
    }
  }
  else {
    iVar4 = FUN_10056770(iVar4,param_2,puVar2);
  }
  FUN_1009e1e0(auStack_60);
  if (-1 < iVar4) {
    uVar8 = (*pcVar1)();
    cVar3 = (*extraout_w11_04)(uVar8);
    if (cVar3 == '\0') {
      uVar8 = (*pcVar1)();
      cVar3 = (*extraout_w11_06)(uVar8);
      if (cVar3 != '\0') goto LAB_10068558;
    }
    else {
      uVar8 = (*pcVar1)();
      cVar3 = (*extraout_w11_05)(uVar8);
      if (cVar3 == '\0') goto LAB_10068558;
    }
    FUN_1009e6b0();
  }
LAB_10068558:
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return iVar4;
}


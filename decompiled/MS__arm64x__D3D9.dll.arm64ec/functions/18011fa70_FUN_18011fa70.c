/*
 * FUN_18011fa70 at 18011fa70
 * undefined FUN_18011fa70(void)
 * Address ranges: 18011fa70-18011fe1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18011fa70(undefined4 param_1,longlong param_2,uint param_3,longlong param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 auStack_148 [264];
  
  FUN_18011d680();
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  if (param_4 != 0) {
    do {
      if (param_3 == 0) {
        return;
      }
      uVar1 = 0x10;
      if (param_3 < 0x11) {
        uVar1 = param_3;
      }
      uVar8 = 0;
      uVar6 = uVar1;
      if (uVar1 != 0) {
        do {
          iVar4 = thunk_FUN_18021d314(auStack_148 + uVar8 * 0x10,param_4,param_8);
          param_4 = param_4 + 0x10;
          uVar7 = (uint)uVar8;
          if (iVar4 != 0) {
            uVar7 = uVar7 + 1;
          }
          uVar8 = (ulonglong)uVar7;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        if (uVar7 != 0) {
          uVar5 = (*(code *)puVar3)(0x18021e000);
          (*extraout_x11)(param_1,uVar5,uVar7,auStack_148,param_5,param_6,param_7,0);
          if ((*(char *)(param_2 + 0xe21) == '\0') &&
             (*(char *)(*(longlong *)(param_2 + 0x18) + 0x7f2) == '\0')) {
            bVar2 = false;
            if (*(char *)(param_2 + 0x2cd) != '\0') goto LAB_18011fb7c;
          }
          else {
            bVar2 = true;
LAB_18011fb7c:
            (*(code *)puVar3)(0x18021e000);
            (*extraout_x11_00)();
            uVar5 = (*(code *)puVar3)(0x18021e000);
            (*extraout_x11_01)(uVar5,*(undefined4 *)(param_2 + 0x2c4),
                               *(undefined4 *)(param_2 + 0x2c8));
            if (bVar2) {
              uVar5 = (*(code *)puVar3)(0x18021e000);
              (*extraout_x11_02)(uVar5,*(undefined4 *)(param_2 + 0x2c4),
                                 *(undefined4 *)(param_2 + 0x2c8));
              if (*(char *)(*(longlong *)(param_2 + 0x18) + 0x7f3) != '\0') {
                thunk_FUN_18021ce00();
              }
            }
          }
          if (*(char *)(param_2 + 0x2ce) == '\0') {
            (*(code *)puVar3)(0x18021e000);
            (*extraout_x11_03)();
            if (*(longlong *)(param_2 + 0x50) != 0) {
              (*(code *)puVar3)(0x18021e000);
              (*extraout_x11_04)();
            }
            *(undefined1 *)(param_2 + 0x2ce) = 1;
          }
          if (*(char *)(param_2 + 0x2cf) != '\0') {
            if (*(int *)(param_2 + 0x4e0) != 0) {
              uVar5 = (*(code *)puVar3)(0x18021e000);
              (*extraout_x11_05)(uVar5,*(undefined4 *)(param_2 + 0x2c4),
                                 *(undefined4 *)(param_2 + 0x2c8),1);
            }
            *(undefined1 *)(param_2 + 0x2cf) = 0;
          }
        }
      }
      param_3 = param_3 - uVar1;
    } while( true );
  }
  uVar5 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11_06)(param_1,uVar5,1,param_8,param_5,param_6,param_7,0);
  if ((*(char *)(param_2 + 0xe21) == '\0') &&
     (*(char *)(*(longlong *)(param_2 + 0x18) + 0x7f2) == '\0')) {
    bVar2 = false;
    if (*(char *)(param_2 + 0x2cd) == '\0') goto LAB_18011fd74;
  }
  else {
    bVar2 = true;
  }
  (*(code *)puVar3)(0x18021e000);
  (*extraout_x11_07)();
  uVar5 = (*(code *)puVar3)(0x18021e000);
  (*extraout_x11_08)(uVar5,*(undefined4 *)(param_2 + 0x2c4),*(undefined4 *)(param_2 + 0x2c8));
  if (bVar2) {
    uVar5 = (*(code *)puVar3)(0x18021e000);
    (*extraout_x11_09)(uVar5,*(undefined4 *)(param_2 + 0x2c4),*(undefined4 *)(param_2 + 0x2c8));
    if (*(char *)(*(longlong *)(param_2 + 0x18) + 0x7f3) != '\0') {
      thunk_FUN_18021ce00();
    }
  }
LAB_18011fd74:
  if (*(char *)(param_2 + 0x2ce) == '\0') {
    (*(code *)puVar3)(0x18021e000);
    (*extraout_x11_10)();
    if (*(longlong *)(param_2 + 0x50) != 0) {
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_11)();
    }
    *(undefined1 *)(param_2 + 0x2ce) = 1;
  }
  if (*(char *)(param_2 + 0x2cf) != '\0') {
    if (*(int *)(param_2 + 0x4e0) != 0) {
      uVar5 = (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_12)(uVar5,*(undefined4 *)(param_2 + 0x2c4),*(undefined4 *)(param_2 + 0x2c8),1);
    }
    *(undefined1 *)(param_2 + 0x2cf) = 0;
  }
  return;
}


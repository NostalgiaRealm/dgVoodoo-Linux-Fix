/*
 * FUN_1800e4a00 at 1800e4a00
 * undefined FUN_1800e4a00(void)
 * Address ranges: 1800e4a00-1800e4ba3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e4a00(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int extraout_w10;
  longlong extraout_x10;
  longlong extraout_x10_00;
  longlong extraout_x10_01;
  undefined1 auVar7 [16];
  
  if (*(longlong *)(param_1 + 0xb10) != 0) {
    plVar2 = (longlong *)(param_1 + 0xb30);
    *(undefined4 *)(param_1 + 0xb38) = 0;
    uVar4 = FUN_1800ed810(*(undefined8 *)(param_1 + 0xb18));
    if (*(int *)(*(longlong *)(param_1 + 0xb10) + 0x30) != 3) {
      uVar5 = func_0x000180205f30(uVar4,param_4,0);
      if ((uVar5 & 1) == 0) {
        uVar4 = 0;
        if (extraout_w10 != 0) {
          do {
            puVar3 = (undefined4 *)(*plVar2 + uVar4 * 0xc);
            uVar5 = func_0x000180205f30(*puVar3,puVar3[1],0);
            if ((uVar5 & 1) != 0) {
              FUN_1800e3d38(param_1,param_2,*(undefined4 *)(extraout_x10_01 + 8));
            }
            uVar1 = (int)uVar4 + 1;
            uVar4 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(param_1 + 0xb38));
        }
      }
      else {
        uVar5 = 0;
        if (extraout_w10 != 0) {
          do {
            uVar6 = func_0x000180205f30(*(undefined4 *)(*plVar2 + uVar5 * 0xc),uVar4 & 0xffffffff,0)
            ;
            if ((uVar6 & 1) != 0) {
              FUN_1800e3d38(param_1,param_2,*(undefined4 *)(extraout_x10 + 8));
            }
            uVar1 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(param_1 + 0xb38));
        }
        FUN_1800e3d38(param_1,param_2,0xffffffff,uVar4 & 0xffffffff,param_4);
        uVar4 = 0;
        if (*(int *)(param_1 + 0xb38) != 0) {
          do {
            auVar7 = func_0x000180205f30(param_4,*(undefined4 *)(*plVar2 + uVar4 * 0xc + 4),0);
            if ((auVar7._0_8_ & 1) != 0) {
              FUN_1800e3d38(param_1,param_2,*(undefined4 *)(extraout_x10_00 + 8),param_4,
                            auVar7._8_8_ & 0xffffffff);
            }
            uVar1 = (int)uVar4 + 1;
            uVar4 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(param_1 + 0xb38));
        }
      }
    }
  }
  return;
}


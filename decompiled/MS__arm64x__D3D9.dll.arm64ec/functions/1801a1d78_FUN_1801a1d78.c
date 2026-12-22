/*
 * FUN_1801a1d78 at 1801a1d78
 * undefined FUN_1801a1d78(void)
 * Address ranges: 1801a1d78-1801a20c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a1d78(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined8 *puVar8;
  ulonglong uVar9;
  
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  if (*(longlong *)(param_1 + 0x1cf60) != 0) {
    uVar9 = 0;
    if (*(int *)(param_1 + 0x1d188) != 0) {
      uVar3 = *(uint *)(param_1 + 0x1d198);
      lVar6 = *(longlong *)(param_1 + 0x1d190);
      if (*(int *)(param_1 + 0x1d188) == 0) {
        puVar8 = (undefined8 *)&DAT_00000008;
        goto LAB_1801a1e10;
      }
      do {
        puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x1d180) + uVar9 * 0x18 + 0x10);
LAB_1801a1e10:
        FUN_1801fe180(lVar6 + (ulonglong)uVar3 * 0x1b00 + 0x2318,*puVar8);
        (*(code *)puVar4)(0x18021e000);
        (*extraout_x11)();
        uVar1 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x1d188));
    }
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0x1d178));
    *(undefined4 *)(param_1 + 0x1d188) = 0;
    *(undefined8 *)(param_1 + 0x1d178) = 0;
    *(undefined8 *)(param_1 + 0x1d180) = 0;
    *(undefined4 *)(param_1 + 0x1d18c) = 0;
    FUN_18021b5b0(*(longlong *)(param_1 + 0x1cf68) + 0x12c0);
    FUN_1801ffee8(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 8,0);
    FUN_1801ff390(*(undefined8 *)(param_1 + 0x1cf60),*(undefined8 *)(param_1 + 0x1d1a0));
    *(undefined8 *)(param_1 + 0x1d1a0) = 0;
    uVar3 = *(uint *)(param_1 + 0x1d1a8);
    if (uVar3 != 0xffffffff) {
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970);
      thunk_FUN_18021cdd8(lVar6 + 0x28);
      uVar2 = uVar3 & 0xffff;
      uVar1 = uVar2 + 1;
      if (uVar2 < uVar1) {
        lVar7 = *(longlong *)(*(longlong *)(lVar6 + 0x50) + (ulonglong)(uVar3 >> 0x10) * 0x10 + 8);
        do {
          uVar9 = -1L << ((ulonglong)uVar2 & 0x3f);
          uVar3 = (uVar2 & 0xffffffc0) + 0x40;
          if (uVar1 < uVar3) {
            uVar9 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar1 & 0x3f) & uVar9;
          }
          *(ulonglong *)(lVar7 + (ulonglong)(uVar2 >> 6) * 8) =
               *(ulonglong *)(lVar7 + (ulonglong)(uVar2 >> 6) * 8) & (uVar9 ^ 0xffffffffffffffff);
          uVar2 = uVar3;
        } while (uVar3 < uVar1);
      }
      thunk_FUN_18021cdec(lVar6 + 0x28);
    }
    FUN_1801ff390(*(undefined8 *)(param_1 + 0x1cf60),*(undefined8 *)(param_1 + 0x1cf70));
    *(undefined8 *)(param_1 + 0x1cf70) = 0;
    lVar6 = *(longlong *)(param_1 + 0x1cf60) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x1b00;
    *(longlong *)(param_1 + 0x1cf68) = lVar6 + 0x900;
    FUN_1801fe4f0(lVar6 + 0x2318,*(undefined8 *)(param_1 + 0x1d170));
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0x1d170),0x10);
    *(undefined8 *)(param_1 + 0x1d170) = 0;
    if (*(longlong *)(param_1 + 0x1d018) != 0) {
      FUN_180146f90(*(longlong *)(param_1 + 0x1d018),1);
    }
    *(undefined8 *)(param_1 + 0x1d018) = 0;
    if (*(longlong *)(param_1 + 0x1d020) != 0) {
      FUN_180146f90(*(longlong *)(param_1 + 0x1d020),1);
    }
    *(undefined8 *)(param_1 + 0x1d020) = 0;
    if (*(longlong *)(param_1 + 0x1d168) != 0) {
      FUN_1801fe180(*(longlong *)(param_1 + 0x1cf68) + 0x1a18);
    }
    lVar6 = 0;
    do {
      if (*(longlong *)(param_1 + 0x1d028 + lVar6 * 8) != 0) {
        FUN_1801fe180(*(longlong *)(param_1 + 0x1cf68) + 0x1a18);
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0x28);
    FUN_1801fe0b0(*(longlong *)(param_1 + 0x1cf68) + 0x1a18,*(undefined8 *)(param_1 + 0x1cf78));
    if (*(longlong *)(param_1 + 0x1cf78) != 0) {
      FUN_180205f78(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf60) + 0x1b900),
                    *(longlong *)(param_1 + 0x1cf78),0,1);
    }
    (*(code *)puVar4)(0x18021e000);
    uVar5 = (*extraout_x11_00)();
    *(undefined8 *)(param_1 + 0x1cf78) = 0;
    uVar5 = FUN_1801ff500(uVar5,1,param_1 + 0x1d168);
    FUN_1801ff500(uVar5,0x28,param_1 + 0x1d028);
    FUN_180101270(*(longlong *)(param_1 + 0x1cf60) + 0x618,0,param_1);
    FUN_18020ec30(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68));
    FUN_1801f6d30(*(undefined8 *)(param_1 + 0x1cf60));
    *(undefined8 *)(param_1 + 0x1cf60) = 0;
    thunk_FUN_18021cf04(*(undefined8 *)(param_1 + 0x1d1c0));
    *(undefined8 *)(param_1 + 0x1d1c0) = 0;
  }
  return;
}


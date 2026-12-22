/*
 * FUN_180216090 at 180216090
 * undefined FUN_180216090(void)
 * Address ranges: 180216090-18021618f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180216090(longlong param_1)

{
  uint uVar1;
  undefined *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  code *extraout_x11;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  uVar6 = 0;
  if (*(int *)(param_1 + 0x58) != 0) {
    if (*(int *)(param_1 + 0x58) == 0) {
      puVar8 = (undefined8 *)&DAT_00000008;
      goto LAB_1802160e0;
    }
    do {
      puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x50) + uVar6 * 0x18 + 0x10);
LAB_1802160e0:
      plVar5 = (longlong *)*puVar8;
      uVar7 = 0;
      if ((int)plVar5[1] != 0) {
        do {
          lVar4 = *plVar5;
          lVar3 = uVar7 << 4;
          (*(code *)puVar2)();
          (*extraout_x11)(param_1,*(undefined8 *)(lVar4 + lVar3));
          plVar5 = (longlong *)*puVar8;
          uVar1 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(plVar5 + 1));
      }
      if (plVar5 != (longlong *)0x0) {
        FUN_18021c0c0(*plVar5);
        FUN_18021c0c0(plVar5,0x10);
      }
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x58));
  }
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0x48));
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0x60));
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  thunk_FUN_18021cf40(param_1 + 0x18);
  return;
}


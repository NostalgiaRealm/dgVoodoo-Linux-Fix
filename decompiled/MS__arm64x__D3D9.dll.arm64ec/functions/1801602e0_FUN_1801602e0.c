/*
 * FUN_1801602e0 at 1801602e0
 * undefined FUN_1801602e0(void)
 * Address ranges: 1801602e0-180160413
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801602e0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  code *extraout_x11;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)();
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1548);
  uVar2 = 0;
  uVar4 = *(uint *)(lVar3 + 0xba8);
  if (uVar4 != 0) {
    do {
      if (*(longlong *)(*(longlong *)(lVar3 + 0xba0) + uVar2 * 8) == param_1) {
        if ((int)uVar2 != -1) {
          while (uVar1 = (int)uVar2 + 1, uVar1 < uVar4) {
            *(undefined8 *)(*(longlong *)(lVar3 + 0xba0) + uVar2 * 8) =
                 *(undefined8 *)(*(longlong *)(lVar3 + 0xba0) + (ulonglong)uVar1 * 8);
            uVar2 = (ulonglong)uVar1;
            uVar4 = *(uint *)(lVar3 + 0xba8);
          }
          *(int *)(lVar3 + 0xba8) = *(int *)(lVar3 + 0xba8) + -1;
        }
        break;
      }
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < uVar4);
  }
  *(undefined1 *)(param_1 + 0xb8) = 1;
  thunk_FUN_18021cf90(*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xa8),0xffffffff,0);
  thunk_FUN_18021cf40(param_1 + 0x80);
  thunk_FUN_18021cf04(*(undefined8 *)(param_1 + 0xa8));
  thunk_FUN_18021cf04(*(undefined8 *)(param_1 + 0xb0));
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  lVar3 = *(longlong *)(param_1 + 0x20);
  if (lVar3 != 0) {
    FUN_18020ab58(lVar3);
    FUN_18021c0c0(lVar3,0x38);
  }
  lVar3 = *(longlong *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (lVar3 != 0) {
    FUN_18020ab58(lVar3);
    FUN_18021c0c0(lVar3,0x38);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}


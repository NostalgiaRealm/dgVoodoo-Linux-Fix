/*
 * FUN_1801f67e8 at 1801f67e8
 * undefined FUN_1801f67e8(void)
 * Address ranges: 1801f67e8-1801f68fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801f67e8(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined *puVar4;
  longlong lVar5;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  ulonglong uVar6;
  longlong lVar7;
  
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  uVar6 = 0;
  if (*(int *)(param_2 + 0x28) != 0) {
    do {
      lVar1 = param_2 + uVar6 * 8;
      lVar7 = *(longlong *)(lVar1 + 0xd98);
      if (lVar7 != 0) {
        uVar3 = *(uint *)(param_2 + 0x10);
        thunk_FUN_18021cdd8(param_1 + 0x620);
        lVar2 = param_1 + (ulonglong)uVar3 * 0x18c0 + 0xbc0;
        lVar5 = 0;
        do {
          if (lVar7 == *(longlong *)(lVar2 + lVar5 * 8)) {
            *(undefined8 *)(lVar2 + lVar5 * 8) = 0;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 != 4);
        (*(code *)puVar4)(0x18021e000);
        (*extraout_x11)(lVar7);
        thunk_FUN_18021cdec(param_1 + 0x620);
        *(undefined8 *)(lVar1 + 0xd98) = 0;
      }
      if (*(longlong *)(lVar1 + 0xda8) != 0) {
        (*(code *)puVar4)(0x18021e000);
        (*extraout_x11_00)();
        *(undefined8 *)(lVar1 + 0xda8) = 0;
      }
      if (*(longlong *)(lVar1 + 0xd88) != 0) {
        (*(code *)puVar4)(0x18021e000);
        (*extraout_x11_01)();
        *(undefined8 *)(lVar1 + 0xd88) = 0;
      }
      uVar3 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)(param_2 + 0x28));
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  return;
}


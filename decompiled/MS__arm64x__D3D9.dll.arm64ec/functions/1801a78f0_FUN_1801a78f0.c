/*
 * FUN_1801a78f0 at 1801a78f0
 * undefined FUN_1801a78f0(void)
 * Address ranges: 1801a78f0-1801a7a17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1801a78f0(longlong param_1,longlong *param_2,longlong *param_3,longlong *param_4,
             longlong *param_5)

{
  uint uVar1;
  undefined *puVar2;
  longlong lVar3;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  longlong lVar4;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  uVar1 = *(uint *)(param_1 + 0x2c);
  lVar4 = *(longlong *)(param_1 + 0x130);
  if (uVar1 < 0xe) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    lVar3 = (*extraout_x11)();
    *param_2 = lVar3 + (longlong)((int)*(char *)(lVar4 + (ulonglong)uVar1 * 4 + 0x98) << 10) * 4;
    (*(code *)puVar2)(0x18021e000);
    lVar3 = (*extraout_x11_00)();
    *param_3 = lVar3 + (longlong)((int)*(char *)(lVar4 + (ulonglong)uVar1 * 4 + 0x99) << 10) * 4;
    (*(code *)puVar2)(0x18021e000);
    lVar3 = (*extraout_x11_01)();
    *param_4 = lVar3 + (longlong)((int)*(char *)(lVar4 + (ulonglong)uVar1 * 4 + 0x9a) << 10) * 4;
    (*(code *)puVar2)(0x18021e000);
    lVar3 = (*extraout_x11_02)();
    *param_5 = lVar3 + (longlong)((int)*(char *)(lVar4 + (ulonglong)uVar1 * 4 + 0x9b) << 10) * 4;
  }
  return *(undefined8 *)(lVar4 + 0x1cf70);
}


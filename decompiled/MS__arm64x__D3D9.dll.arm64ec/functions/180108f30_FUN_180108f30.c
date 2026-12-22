/*
 * FUN_180108f30 at 180108f30
 * undefined FUN_180108f30(void)
 * Address ranges: 180108f30-18010903f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180108f30(longlong param_1,char param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  if ((param_2 != '\0') && (*(longlong *)(&DAT_000066c0 + param_1) != 0)) {
    *(undefined1 *)(*(longlong *)(&DAT_000066c0 + param_1) + 0x70) = 0;
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11)();
    *(undefined8 *)(&DAT_000066c0 + param_1) = 0;
    *(undefined8 *)(param_1 + 0x67e0) = 0;
    uVar2 = (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_00)(uVar2,0,0);
  }
  if (*(longlong *)(param_1 + 0x66c8) != 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x66c8) + 0x84) = 0xffffffff;
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_01)();
    *(undefined8 *)(param_1 + 0x66c8) = 0;
    *(undefined4 *)(param_1 + 0x6748) = 0;
    *(undefined4 *)(param_1 + 0x6788) = 0;
    *(uint *)(param_1 + 0x67c8) = *(uint *)(param_1 + 0x67c8) & 0xfffffffe;
    *(ulonglong *)(param_1 + 0x67d8) = *(ulonglong *)(param_1 + 0x67d8) & 0xfffffffefffffffe;
    *(ulonglong *)(param_1 + 0x67d0) = *(ulonglong *)(param_1 + 0x67d0) & 0xfffffffefffffffe;
    uVar2 = (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_02)(uVar2,0,0,0,0);
  }
  return;
}


/*
 * FUN_180130970 at 180130970
 * undefined FUN_180130970(void)
 * Address ranges: 180130970-1801309cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180130970(longlong param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *extraout_x11;
  
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x20) != 0xffffffff) {
    lVar3 = *(longlong *)(param_1 + 0x10);
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)(uVar1,*(undefined8 *)(param_1 + 8),
                    *(undefined8 *)(lVar3 + (uVar2 & 0xffffffff) * 8));
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  return;
}


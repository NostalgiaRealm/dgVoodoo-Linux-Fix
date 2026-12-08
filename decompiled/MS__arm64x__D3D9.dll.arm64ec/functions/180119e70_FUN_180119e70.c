/*
 * FUN_180119e70 at 180119e70
 * undefined FUN_180119e70(void)
 * Address ranges: 180119e70-180119eeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180119e70(longlong param_1)

{
  int iVar1;
  undefined *puVar2;
  code *extraout_x11;
  uint uVar3;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  for (iVar1 = *(int *)(param_1 + 0x80); iVar1 != 0; iVar1 = iVar1 + -1) {
    uVar3 = (uint)*(ushort *)(param_1 + 0x3c);
    if (*(ushort *)(param_1 + 0x3c) != 0) {
      do {
        (*(code *)puVar2)();
        (*extraout_x11)(param_1,iVar1 + -1,uVar3 - 1);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  *(undefined8 *)(param_1 + 0x58) = 0;
  return;
}


/*
 * FUN_1801ff8c0 at 1801ff8c0
 * undefined FUN_1801ff8c0(void)
 * Address ranges: 1801ff8c0-1801ff923
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801ff8c0(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  code *extraout_x11;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_1 + 0xb28);
  if (iVar1 != 0) {
    uVar3 = *(undefined8 *)(param_1 + 0xb20);
    FUN_1801ff978();
    uVar2 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar2,iVar1,uVar3);
    *(undefined4 *)(param_1 + 0xb28) = 0;
  }
  return;
}


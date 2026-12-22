/*
 * FUN_18012f5d0 at 18012f5d0
 * undefined FUN_18012f5d0(void)
 * Address ranges: 18012f5d0-18012f62b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18012f5d0(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if ((*(longlong *)(param_1 + 0x18) == 0) && (*(longlong *)(param_1 + 0x10) == 0)) {
    iVar1 = FUN_1801012e0(param_1 + 0x2c);
    if (iVar1 == 1) {
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 8);
    }
    else {
      FUN_1801012d0(param_1 + 0x2c);
      uVar2 = 1;
    }
  }
  return uVar2;
}


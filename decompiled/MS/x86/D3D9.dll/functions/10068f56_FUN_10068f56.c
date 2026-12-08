/*
 * FUN_10068f56 at 10068f56
 * undefined4 __stdcall FUN_10068f56(int param_1)
 * Address ranges: 10068f56-10068f7a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10068f56(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = FUN_100c414b(*(uint *)(param_1 + 0x18));
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 == 0x51) || (*(char *)(param_1 + 0x65) == '\0')) {
    iVar1 = (uint)uVar2 << 8;
  }
  else {
    iVar1 = CONCAT31(uVar2,1);
  }
  return iVar1;
}


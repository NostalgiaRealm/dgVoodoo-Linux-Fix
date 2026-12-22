/*
 * FUN_1000287f at 1000287f
 * int __stdcall FUN_1000287f(void)
 * Address ranges: 1000287f-10002899
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000287f(void)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(DAT_100e0a74 + 0x7e0);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 2) && (iVar1 != 3)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}


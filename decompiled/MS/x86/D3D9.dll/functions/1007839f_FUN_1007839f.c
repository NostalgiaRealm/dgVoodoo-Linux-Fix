/*
 * FUN_1007839f at 1007839f
 * int __fastcall FUN_1007839f(int param_1)
 * Address ranges: 1007839f-100783de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1007839f(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((((iVar1 != 0x17) && (iVar1 != 0x18)) && (iVar1 != 0x19)) &&
       ((iVar1 != 0x16 && (iVar1 != 0x1a)))) &&
      ((iVar1 != 0x1b && ((iVar1 != 0x1c && (iVar1 != 0x1d)))))) &&
     ((iVar1 != 0x1e && ((iVar1 != 0x1f && (iVar1 != 0x15)))))) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}


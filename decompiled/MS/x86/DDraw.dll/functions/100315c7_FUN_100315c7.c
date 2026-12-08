/*
 * FUN_100315c7 at 100315c7
 * undefined4 __fastcall FUN_100315c7(int param_1)
 * Address ranges: 100315c7-100315f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100315c7(int param_1)

{
  int iVar1;
  undefined3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x50);
  uVar2 = (undefined3)((uint)iVar1 >> 8);
  if ((((iVar1 != 0x31545844) && (iVar1 != 0x32545844)) && (iVar1 != 0x33545844)) &&
     (iVar1 != 0x34545844)) {
    return CONCAT31(uVar2,iVar1 == 0x35545844);
  }
  return CONCAT31(uVar2,1);
}


/*
 * FUN_10003191 at 10003191
 * int __stdcall FUN_10003191(void)
 * Address ranges: 10003191-100031d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10003191(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  LOCK();
  iVar1 = DAT_1006c218 + -1;
  UNLOCK();
  iVar3 = DAT_1006c218;
  if ((iVar1 == 0) && (DAT_1006c204 != (undefined4 *)0x0)) {
    DAT_1006c218 = iVar1;
    iVar3 = FUN_1000160f((uint)DAT_1006c204);
    puVar2 = DAT_1006c204;
    if (DAT_1006c204 != (undefined4 *)0x0) {
      FUN_100013ec(DAT_1006c204);
      iVar3 = FUN_10061061(puVar2);
    }
    DAT_1006c204 = (undefined4 *)0x0;
    iVar1 = DAT_1006c218;
  }
  DAT_1006c218 = iVar1;
  return iVar3;
}


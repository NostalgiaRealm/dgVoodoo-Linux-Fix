/*
 * FUN_10023892 at 10023892
 * int __stdcall FUN_10023892(void)
 * Address ranges: 10023892-100238d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10023892(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  LOCK();
  iVar1 = DAT_100bc2cc + -1;
  UNLOCK();
  iVar3 = DAT_100bc2cc;
  if ((iVar1 == 0) && (DAT_100bc2bc != (undefined4 *)0x0)) {
    DAT_100bc2cc = iVar1;
    iVar3 = FUN_10021d16((uint)DAT_100bc2bc);
    puVar2 = DAT_100bc2bc;
    if (DAT_100bc2bc != (undefined4 *)0x0) {
      FUN_10021af3(DAT_100bc2bc);
      iVar3 = FUN_100ae36c(puVar2);
    }
    DAT_100bc2bc = (undefined4 *)0x0;
    iVar1 = DAT_100bc2cc;
  }
  DAT_100bc2cc = iVar1;
  return iVar3;
}


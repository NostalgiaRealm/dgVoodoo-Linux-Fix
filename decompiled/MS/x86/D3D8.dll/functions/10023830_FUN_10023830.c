/*
 * FUN_10023830 at 10023830
 * undefined __stdcall FUN_10023830(void)
 * Address ranges: 10023830-10023891
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10023830(void)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  LOCK();
  iVar1 = DAT_100bc2cc + 1;
  UNLOCK();
  bVar3 = DAT_100bc2cc == 0;
  DAT_100bc2cc = iVar1;
  if (bVar3) {
    DAT_100bc2bc = (undefined4 *)FUN_100ae355(0x5c);
    if (DAT_100bc2bc != (undefined4 *)0x0) {
      DAT_100bc2bc[1] = DAT_100bc2b4;
      *DAT_100bc2bc = &PTR_FUN_100b30c8;
      DAT_100bc2bc[2] = 0;
      DAT_100bc2bc[3] = 0;
      DAT_100bc2bc[4] = 0;
      puVar2 = DAT_100bc2bc + 5;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      puVar2 = DAT_100bc2bc + 0xe;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      FUN_10021de8();
      return;
    }
    DAT_100bc2bc = (undefined4 *)0x0;
  }
  return;
}


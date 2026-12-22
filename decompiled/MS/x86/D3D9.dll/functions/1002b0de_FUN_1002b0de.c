/*
 * FUN_1002b0de at 1002b0de
 * int __stdcall FUN_1002b0de(void)
 * Address ranges: 1002b0de-1002b121
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1002b0de(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  LOCK();
  iVar1 = DAT_100e0a8c + -1;
  UNLOCK();
  iVar3 = DAT_100e0a8c;
  if ((iVar1 == 0) && (DAT_100e0a7c != (undefined4 *)0x0)) {
    DAT_100e0a8c = iVar1;
    iVar3 = FUN_10029597((uint)DAT_100e0a7c);
    puVar2 = DAT_100e0a7c;
    if (DAT_100e0a7c != (undefined4 *)0x0) {
      FUN_10029374(DAT_100e0a7c);
      iVar3 = FUN_100d0aac(puVar2);
    }
    DAT_100e0a7c = (undefined4 *)0x0;
    iVar1 = DAT_100e0a8c;
  }
  DAT_100e0a8c = iVar1;
  return iVar3;
}


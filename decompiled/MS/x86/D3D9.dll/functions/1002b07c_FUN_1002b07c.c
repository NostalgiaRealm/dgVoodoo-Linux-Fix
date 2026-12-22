/*
 * FUN_1002b07c at 1002b07c
 * undefined __stdcall FUN_1002b07c(void)
 * Address ranges: 1002b07c-1002b0dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002b07c(void)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  LOCK();
  iVar1 = DAT_100e0a8c + 1;
  UNLOCK();
  bVar3 = DAT_100e0a8c == 0;
  DAT_100e0a8c = iVar1;
  if (bVar3) {
    DAT_100e0a7c = (undefined4 *)FUN_100d0a95(0x5c);
    if (DAT_100e0a7c != (undefined4 *)0x0) {
      DAT_100e0a7c[1] = DAT_100e0a74;
      *DAT_100e0a7c = &PTR_FUN_100d6578;
      DAT_100e0a7c[2] = 0;
      DAT_100e0a7c[3] = 0;
      DAT_100e0a7c[4] = 0;
      puVar2 = DAT_100e0a7c + 5;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      puVar2 = DAT_100e0a7c + 0xe;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      FUN_10029669();
      return;
    }
    DAT_100e0a7c = (undefined4 *)0x0;
  }
  return;
}


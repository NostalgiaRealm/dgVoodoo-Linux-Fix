/*
 * FUN_1002b108 at 1002b108
 * undefined __stdcall FUN_1002b108(void)
 * Address ranges: 1002b108-1002b169
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002b108(void)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  LOCK();
  iVar1 = DAT_100dfa8c + 1;
  UNLOCK();
  bVar3 = DAT_100dfa8c == 0;
  DAT_100dfa8c = iVar1;
  if (bVar3) {
    DAT_100dfa7c = (undefined4 *)FUN_100d0185(0x5c);
    if (DAT_100dfa7c != (undefined4 *)0x0) {
      DAT_100dfa7c[1] = DAT_100dfa74;
      *DAT_100dfa7c = &PTR_FUN_100d60f8;
      DAT_100dfa7c[2] = 0;
      DAT_100dfa7c[3] = 0;
      DAT_100dfa7c[4] = 0;
      puVar2 = DAT_100dfa7c + 5;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      puVar2 = DAT_100dfa7c + 0xe;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      FUN_100295d3();
      return;
    }
    DAT_100dfa7c = (undefined4 *)0x0;
  }
  return;
}


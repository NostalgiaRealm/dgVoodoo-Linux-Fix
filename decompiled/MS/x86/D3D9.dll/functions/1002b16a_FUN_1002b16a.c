/*
 * FUN_1002b16a at 1002b16a
 * undefined __stdcall FUN_1002b16a(void)
 * Address ranges: 1002b16a-1002b1b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002b16a(void)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  LOCK();
  iVar1 = DAT_100dfa8c + -1;
  UNLOCK();
  bVar3 = DAT_100dfa8c == 1;
  DAT_100dfa8c = iVar1;
  if ((bVar3) && (DAT_100dfa7c != (undefined4 *)0x0)) {
    FUN_10029501((uint)DAT_100dfa7c);
    puVar2 = DAT_100dfa7c;
    if (DAT_100dfa7c != (undefined4 *)0x0) {
      FUN_100292de(DAT_100dfa7c);
      FUN_100d019c(puVar2);
    }
    DAT_100dfa7c = (undefined4 *)0x0;
  }
  return;
}


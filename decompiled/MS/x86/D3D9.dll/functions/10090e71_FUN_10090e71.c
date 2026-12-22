/*
 * FUN_10090e71 at 10090e71
 * int __stdcall FUN_10090e71(int param_1)
 * Address ranges: 10090e71-10090ed9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10090e71(int param_1)

{
  undefined4 uVar1;
  BOOL BVar2;
  undefined4 *puVar3;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_10091472((void *)(param_1 + 4),&local_8);
  if ((char)uVar1 != '\0') {
    BVar2 = TryEnterCriticalSection(DAT_100e0aa4);
    if (BVar2 == 0) {
      FUN_10003eaf((PRTL_CRITICAL_SECTION_DEBUG)0x0);
    }
    puVar3 = (undefined4 *)(param_1 + -0x70);
    FUN_10090935((int)puVar3);
    FUN_1009061a(puVar3);
    FUN_100d0aac(puVar3);
    LeaveCriticalSection(DAT_100e0aa4);
  }
  return local_8;
}


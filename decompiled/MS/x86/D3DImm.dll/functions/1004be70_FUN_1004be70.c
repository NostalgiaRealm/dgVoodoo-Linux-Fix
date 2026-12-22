/*
 * FUN_1004be70 at 1004be70
 * undefined __fastcall FUN_1004be70(undefined4 * param_1)
 * Address ranges: 1004be70-1004bef1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004be70(undefined4 *param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  
  BVar2 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar2 == 0) {
    FUN_1003c823();
  }
  if (*(void **)(param_1[0x1a] + 0xc) != (void *)0x0) {
    FUN_1004995d(*(void **)(param_1[0x1a] + 0xc),(int)param_1);
  }
  FUN_1004bb3e((int)param_1);
  iVar4 = 0;
  iVar3 = 2;
  do {
    puVar1 = *(undefined4 **)(iVar4 + 0x40 + (int)param_1);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_1004bc7a((int)param_1 + iVar4 + 0x28,puVar1);
      *(undefined4 *)(iVar4 + 0x40 + (int)param_1) = 0;
    }
    iVar4 = iVar4 + 0x1c;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (param_1 != (undefined4 *)0x0) {
    FUN_1004bad7(param_1);
    FUN_1005cb9c(param_1);
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return;
}


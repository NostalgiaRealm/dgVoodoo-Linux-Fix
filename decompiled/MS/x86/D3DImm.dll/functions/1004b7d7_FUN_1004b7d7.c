/*
 * FUN_1004b7d7 at 1004b7d7
 * undefined __fastcall FUN_1004b7d7(undefined4 * param_1)
 * Address ranges: 1004b7d7-1004b853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004b7d7(undefined4 *param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  
  BVar2 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar2 == 0) {
    FUN_1003c823();
  }
  if (param_1[0x18] != 0) {
    *(undefined4 *)(param_1[0x18] + 0x14) = 0;
    (**(code **)(*(int *)param_1[0x18] + 0x30))();
  }
  iVar4 = 0;
  iVar3 = 3;
  do {
    puVar1 = *(undefined4 **)(iVar4 + 0x24 + (int)param_1);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_1004b691((int)param_1 + iVar4 + 0xc,puVar1);
      *(undefined4 *)(iVar4 + 0x24 + (int)param_1) = 0;
    }
    iVar4 = iVar4 + 0x1c;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_1006057c;
    FUN_1005cb9c(param_1);
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return;
}


/*
 * FUN_10048ef5 at 10048ef5
 * undefined __fastcall FUN_10048ef5(undefined4 * param_1)
 * Address ranges: 10048ef5-10048f85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10048ef5(undefined4 *param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  
  BVar2 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar2 == 0) {
    FUN_1003c823();
  }
  if ((int *)param_1[0x24] == (int *)0x0) {
    *(undefined1 *)(param_1 + 0x7bf) = 0;
    FUN_10048660(param_1);
    FUN_10048b22((int)param_1);
    iVar4 = 0;
    iVar3 = 4;
    do {
      puVar1 = *(undefined4 **)(iVar4 + 0x24 + (int)param_1);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_10048d57((int)param_1 + iVar4 + 0xc,puVar1);
        *(undefined4 *)(iVar4 + 0x24 + (int)param_1) = 0;
      }
      iVar4 = iVar4 + 0x1c;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (param_1 != (undefined4 *)0x0) {
      FUN_10048610(param_1);
      FUN_1005cb9c(param_1);
    }
  }
  else {
    (**(code **)(*(int *)param_1[0x24] + 0x1c))();
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return;
}


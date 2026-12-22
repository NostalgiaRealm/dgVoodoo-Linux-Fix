/*
 * FUN_1002a474 at 1002a474
 * undefined __fastcall FUN_1002a474(undefined4 param_1, uint param_2, int param_3)
 * Address ranges: 1002a474-1002a4eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002a474(undefined4 param_1,uint param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined *puVar3;
  int extraout_EDX;
  int iVar4;
  
  puVar3 = FUN_100050b6();
  if (puVar3[0x3c] != '\0') {
    piVar1 = (int *)(puVar3 + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    if (extraout_EDX < *(int *)(*(int *)(puVar3 + 0x1c) + 0x797)) {
      piVar2 = *(int **)(puVar3 + 0xc);
      iVar4 = extraout_EDX * 0x55;
      if ((*(byte *)((int)piVar2 + iVar4 + 0x19f) != param_2) ||
         (*(int *)((int)piVar2 + iVar4 + 0x1a0) != param_3)) {
        (**(code **)(*piVar2 + 0x16c))(extraout_EDX,param_2,param_3);
        *(char *)(iVar4 + 0x19f + *(int *)(puVar3 + 0xc)) = (char)param_2;
        *(int *)(iVar4 + 0x1a0 + *(int *)(puVar3 + 0xc)) = param_3;
      }
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}


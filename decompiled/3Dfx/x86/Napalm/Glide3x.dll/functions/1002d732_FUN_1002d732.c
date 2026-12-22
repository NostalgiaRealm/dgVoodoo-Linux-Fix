/*
 * FUN_1002d732 at 1002d732
 * undefined __fastcall FUN_1002d732(undefined4 param_1, uint param_2, int param_3)
 * Address ranges: 1002d732-1002d7ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002d732(undefined4 param_1,uint param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined *puVar3;
  int extraout_EDX;
  int iVar4;
  
  puVar3 = FUN_10005471();
  if (puVar3[0x3c] != '\0') {
    piVar1 = (int *)(puVar3 + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    if (extraout_EDX < *(int *)(*(int *)(puVar3 + 0x1c) + 0x797)) {
      piVar2 = *(int **)(puVar3 + 0xc);
      iVar4 = extraout_EDX * 0x9d;
      if ((*(byte *)((int)piVar2 + iVar4 + 0x24a) != param_2) ||
         (*(int *)((int)piVar2 + iVar4 + 0x24b) != param_3)) {
        (**(code **)(*piVar2 + 0x160))(extraout_EDX,param_2,param_3);
        *(char *)(iVar4 + 0x24a + *(int *)(puVar3 + 0xc)) = (char)param_2;
        *(int *)(iVar4 + 0x24b + *(int *)(puVar3 + 0xc)) = param_3;
      }
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}


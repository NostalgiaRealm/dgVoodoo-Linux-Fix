/*
 * FUN_180016d54 at 180016d54
 * undefined __fastcall FUN_180016d54(longlong param_1, int param_2, float param_3)
 * Address ranges: 180016d54-180016df0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180016d54(longlong param_1,int param_2,float param_3)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    UNLOCK();
    if (param_2 < *(int *)(*(longlong *)(param_1 + 0x30) + 0x833)) {
      iVar3 = 0x20;
      if (-0x21 < (int)(param_3 * 4.0)) {
        iVar3 = (int)(param_3 * 4.0);
      }
      iVar2 = 0x1f;
      if (iVar3 < 0x20) {
        iVar2 = iVar3;
      }
      plVar1 = *(longlong **)(param_1 + 0x18);
      fVar4 = (float)iVar2 * 0.25;
      if (fVar4 != *(float *)((longlong)param_2 * 0x41 + 0x176 + (longlong)plVar1)) {
        (**(code **)(*plVar1 + 0x268))(plVar1,param_2,fVar4);
        *(float *)((longlong)param_2 * 0x41 + 0x176 + *(longlong *)(param_1 + 0x18)) = fVar4;
      }
    }
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}


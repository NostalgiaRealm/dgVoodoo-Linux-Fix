/*
 * _grTexClampMode@12 at 1800023c4
 * undefined __fastcall _grTexClampMode@12(int param_1, uint param_2, uint param_3)
 * Address ranges: 1800023c4-18000244b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexClampMode_12(int param_1,uint param_2,uint param_3)

{
  longlong *plVar1;
  undefined *puVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  
                    /* 0x23c4  72  _grTexClampMode@12
                       0x23c4  172  grTexClampMode */
  uVar5 = (ulonglong)param_1;
  uVar4 = param_3;
  puVar2 = FUN_1800067fc();
  if (puVar2[100] != '\0') {
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + 1;
    UNLOCK();
    if ((int)uVar5 < *(int *)(*(longlong *)(puVar2 + 0x30) + 0x833)) {
      plVar1 = *(longlong **)(puVar2 + 0x18);
      lVar3 = uVar5 * 0x55;
      if ((param_2 != *(byte *)((longlong)plVar1 + lVar3 + 0x19f)) ||
         (uVar4 != *(byte *)((longlong)plVar1 + lVar3 + 0x1a0))) {
        (**(code **)(*plVar1 + 0x2a0))(plVar1,uVar5 & 0xffffffff,param_2,param_3);
        *(char *)(lVar3 + 0x19f + *(longlong *)(puVar2 + 0x18)) = (char)param_2;
        *(char *)(lVar3 + 0x1a0 + *(longlong *)(puVar2 + 0x18)) = (char)param_3;
      }
    }
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + -1;
    UNLOCK();
  }
  return;
}


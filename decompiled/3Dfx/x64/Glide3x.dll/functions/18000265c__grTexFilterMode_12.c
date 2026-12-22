/*
 * _grTexFilterMode@12 at 18000265c
 * undefined __fastcall _grTexFilterMode@12(int param_1, uint param_2, uint param_3)
 * Address ranges: 18000265c-1800026e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexFilterMode_12(int param_1,uint param_2,uint param_3)

{
  longlong *plVar1;
  undefined *puVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  
                    /* 0x265c  80  _grTexFilterMode@12
                       0x265c  180  grTexFilterMode */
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
      if ((param_2 != *(byte *)((longlong)plVar1 + lVar3 + 0x1a1)) ||
         (uVar4 != *(byte *)((longlong)plVar1 + lVar3 + 0x1a2))) {
        (**(code **)(*plVar1 + 0x2b0))(plVar1,uVar5 & 0xffffffff,param_2,param_3);
        *(char *)(lVar3 + 0x1a1 + *(longlong *)(puVar2 + 0x18)) = (char)param_2;
        *(char *)(lVar3 + 0x1a2 + *(longlong *)(puVar2 + 0x18)) = (char)param_3;
      }
    }
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + -1;
    UNLOCK();
  }
  return;
}


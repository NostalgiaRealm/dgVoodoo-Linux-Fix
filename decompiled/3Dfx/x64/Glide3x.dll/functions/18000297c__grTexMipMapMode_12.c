/*
 * _grTexMipMapMode@12 at 18000297c
 * undefined __fastcall _grTexMipMapMode@12(int param_1, uint param_2, int param_3)
 * Address ranges: 18000297c-1800029ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexMipMapMode_12(int param_1,uint param_2,int param_3)

{
  longlong *plVar1;
  undefined *puVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  
                    /* 0x297c  84  _grTexMipMapMode@12
                       0x297c  184  grTexMipMapMode */
  uVar5 = (ulonglong)param_1;
  iVar4 = param_3;
  puVar2 = FUN_1800067fc();
  if (puVar2[100] != '\0') {
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + 1;
    UNLOCK();
    if ((int)uVar5 < *(int *)(*(longlong *)(puVar2 + 0x30) + 0x833)) {
      plVar1 = *(longlong **)(puVar2 + 0x18);
      lVar3 = uVar5 * 0x55;
      if ((*(byte *)((longlong)plVar1 + lVar3 + 0x1af) != param_2) ||
         (*(int *)((longlong)plVar1 + lVar3 + 0x1b0) != iVar4)) {
        (**(code **)(*plVar1 + 0x2d8))(plVar1,uVar5 & 0xffffffff,param_2,param_3);
        *(char *)(lVar3 + 0x1af + *(longlong *)(puVar2 + 0x18)) = (char)param_2;
        *(int *)(lVar3 + 0x1b0 + *(longlong *)(puVar2 + 0x18)) = param_3;
      }
    }
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + -1;
    UNLOCK();
  }
  return;
}


/*
 * _grTexCombine@28 at 18000244c
 * undefined __fastcall _grTexCombine@28(int param_1, uint param_2, uint param_3, uint param_4, uint param_5, int param_6, int param_7)
 * Address ranges: 18000244c-180002590
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexCombine_28(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
                     int param_7)

{
  longlong *plVar1;
  undefined *puVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
                    /* 0x244c  73  _grTexCombine@28
                       0x244c  173  grTexCombine */
  uVar7 = (ulonglong)param_1;
  uVar3 = param_2;
  uVar5 = param_3;
  uVar6 = param_4;
  puVar2 = FUN_1800067fc();
  if (puVar2[100] != '\0') {
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + 1;
    UNLOCK();
    if ((int)uVar7 < *(int *)(*(longlong *)(puVar2 + 0x30) + 0x833)) {
      plVar1 = *(longlong **)(puVar2 + 0x18);
      lVar4 = uVar7 * 0x55;
      if ((((uVar3 != *(byte *)((longlong)plVar1 + lVar4 + 0x1a3)) ||
           (uVar5 != *(byte *)((longlong)plVar1 + lVar4 + 0x1a4))) ||
          (uVar6 != *(byte *)((longlong)plVar1 + lVar4 + 0x1a5))) ||
         (((param_5 != *(byte *)((longlong)plVar1 + lVar4 + 0x1a6) ||
           (param_6 != *(int *)((longlong)plVar1 + lVar4 + 0x1a7))) ||
          (param_7 != *(int *)((longlong)plVar1 + lVar4 + 0x1ab))))) {
        (**(code **)(*plVar1 + 0x2c8))
                  (plVar1,uVar7 & 0xffffffff,param_2,param_3,param_4,param_5,param_6,param_7);
        *(char *)(lVar4 + 0x1a3 + *(longlong *)(puVar2 + 0x18)) = (char)param_2;
        *(char *)(lVar4 + 0x1a4 + *(longlong *)(puVar2 + 0x18)) = (char)param_3;
        *(char *)(lVar4 + 0x1a5 + *(longlong *)(puVar2 + 0x18)) = (char)param_4;
        *(char *)(lVar4 + 0x1a6 + *(longlong *)(puVar2 + 0x18)) = (char)param_5;
        *(int *)(lVar4 + 0x1a7 + *(longlong *)(puVar2 + 0x18)) = param_6;
        *(int *)(lVar4 + 0x1ab + *(longlong *)(puVar2 + 0x18)) = param_7;
      }
      FUN_18000776c((longlong)puVar2);
      *(undefined4 *)(*(longlong *)(puVar2 + 0x18) + 0x2a4) = 0;
    }
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + -1;
    UNLOCK();
  }
  return;
}


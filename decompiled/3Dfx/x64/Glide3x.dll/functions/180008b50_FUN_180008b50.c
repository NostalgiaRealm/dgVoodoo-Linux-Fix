/*
 * FUN_180008b50 at 180008b50
 * undefined __fastcall FUN_180008b50(undefined8 * param_1, uint param_2, undefined8 * param_3, int param_4, int param_5)
 * Address ranges: 180008b50-180008c04
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180008b50(undefined8 *param_1,uint param_2,undefined8 *param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(char *)((longlong)param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    UNLOCK();
    if (((param_2 < 3) ||
        ((param_2 == 3 &&
         (uVar1 = FUN_180007824(param_1), (&DAT_18006c29d)[(ulonglong)uVar1 * 0x20] != '\0')))) &&
       (0 < *(int *)(param_1[6] + 0x833))) {
      do {
        FUN_18000ab24(param_1[3],iVar2,param_2,param_3,param_4,param_5 + 1);
        (**(code **)(*(longlong *)param_1[3] + 0x2b8))
                  ((longlong *)param_1[3],iVar2,param_2,param_3,param_4,param_5 + 1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1[6] + 0x833));
    }
    LOCK();
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    UNLOCK();
    return;
  }
  return;
}


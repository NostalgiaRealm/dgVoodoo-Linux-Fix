/*
 * FUN_180008a88 at 180008a88
 * undefined __fastcall FUN_180008a88(undefined8 * param_1, int param_2, uint param_3, undefined8 * param_4)
 * Address ranges: 180008a88-180008b4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180008a88(undefined8 *param_1,int param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  
  if (*(char *)((longlong)param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    UNLOCK();
    uVar1 = FUN_180007824(param_1);
    if ((((&DAT_18006c299)[(ulonglong)uVar1 * 0x20] == '\0') &&
        (*(char *)(param_1[6] + 0x851) != '\0')) && (param_2 != 0)) {
      if ((param_2 < *(int *)(param_1[6] + 0x833)) && (param_3 < 3)) {
        FUN_18000ab24(param_1[3],param_2,param_3,param_4,0,0x100);
        (**(code **)(*(longlong *)param_1[3] + 0x2b8))
                  ((longlong *)param_1[3],param_2,param_3,param_4,0,0x100);
      }
    }
    else {
      FUN_180008b50(param_1,param_3,param_4,0,0xff);
    }
    LOCK();
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    UNLOCK();
  }
  return;
}


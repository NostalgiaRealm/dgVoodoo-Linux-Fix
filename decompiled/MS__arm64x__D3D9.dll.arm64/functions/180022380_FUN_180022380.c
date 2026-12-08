/*
 * FUN_180022380 at 180022380
 * undefined FUN_180022380(void)
 * Address ranges: 180022380-180022427
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180022380(longlong *param_1,int *param_2,int *param_3)

{
  longlong lVar1;
  char cVar2;
  ulonglong uVar3;
  int iVar4;
  
  *param_2 = 0;
  *param_3 = 0;
  cVar2 = (**(code **)(*param_1 + 0x38))();
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0x20))(param_1);
    if (*(int *)((longlong)param_1 + 0x14) == 1) {
      *param_2 = *(int *)(&DAT_1802539e8 + (uVar3 & 0xffffffff) * 0x4b);
      iVar4 = *(int *)((longlong)&DAT_1802539e8 + (uVar3 & 0xffffffff) * 600 + 4);
    }
    else {
      lVar1 = (uVar3 & 0xffffffff) * 600;
      iVar4 = *(int *)(&DAT_180253a30 + lVar1);
      *param_2 = *(int *)(&DAT_180253a1c + lVar1) * *(int *)(&DAT_180253a2c + lVar1);
      iVar4 = *(int *)(&DAT_180253a20 + lVar1) * iVar4;
    }
    *param_3 = iVar4;
  }
  return;
}


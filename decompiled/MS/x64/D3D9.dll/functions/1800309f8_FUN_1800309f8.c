/*
 * FUN_1800309f8 at 1800309f8
 * undefined __fastcall FUN_1800309f8(longlong * param_1, int * param_2, int * param_3)
 * Address ranges: 1800309f8-180030a91
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800309f8(longlong *param_1,int *param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  
  *param_2 = 0;
  *param_3 = 0;
  cVar2 = (**(code **)(*param_1 + 0x38))();
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0x20))(param_1);
    lVar4 = (ulonglong)uVar3 * 0x260;
    if (*(int *)((longlong)param_1 + 0x14) == 1) {
      *param_2 = *(int *)(&DAT_180110858 + (ulonglong)uVar3 * 0x4c);
      *param_3 = *(int *)((longlong)&DAT_180110858 + lVar4 + 4);
    }
    else {
      iVar1 = *(int *)(&DAT_1801108a0 + lVar4);
      *param_2 = *(int *)(&DAT_18011088c + lVar4) * *(int *)(&DAT_18011089c + lVar4);
      *param_3 = iVar1 * *(int *)(&DAT_180110890 + lVar4);
    }
  }
  return;
}


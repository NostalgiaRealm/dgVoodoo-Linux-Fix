/*
 * FUN_100317dd at 100317dd
 * uint __fastcall FUN_100317dd(void * param_1, int param_2)
 * Address ranges: 100317dd-10031844
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100317dd(void *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  int local_28 [8];
  int *local_8;
  
  iVar3 = 0;
  ppuVar4 = &PTR_DAT_10069a28 + *(int *)((int)param_1 + 0x40) * 0x6a;
  pcVar1 = *ppuVar4;
  if (*pcVar1 != -1) {
    local_8 = (int *)(param_2 + 0x48);
    do {
      FUN_10024666(param_1,local_28,(uint)(byte)pcVar1[iVar3]);
      if ((local_28[0] != 0) && (uVar2 = FUN_100316fa(local_8,local_28,'\0'), (char)uVar2 != '\0'))
      {
        return (uint)(byte)(*ppuVar4)[iVar3];
      }
      pcVar1 = *ppuVar4;
      iVar3 = iVar3 + 1;
    } while (pcVar1[iVar3] != -1);
  }
  return 0xffffffff;
}


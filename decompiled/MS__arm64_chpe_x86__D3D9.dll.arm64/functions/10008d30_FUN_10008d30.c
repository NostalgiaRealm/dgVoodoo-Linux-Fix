/*
 * FUN_10008d30 at 10008d30
 * undefined FUN_10008d30(void)
 * Address ranges: 10008d30-10008f0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10008d30(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4,uint param_5,
                undefined4 param_6,int param_7,undefined4 *param_8,uint *param_9,undefined4 param_10
                ,undefined4 *param_11)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar7 = -0x7789f794;
  if (param_8 == (undefined4 *)0x0) {
    return -0x7789f794;
  }
  *param_8 = 0;
  iVar2 = FUN_10003b60(*(undefined4 *)(param_1 + 0xd90),*(int *)(param_1 + 0xdf0),
                       *(int *)(param_1 + 0xdc8),*(undefined4 *)(param_1 + 0xde0),param_7,param_5,3,
                       param_6,0);
  iVar3 = iVar2;
  if (iVar2 == 0x876086f) {
    *param_4 = 1;
    iVar3 = 0;
  }
  if (((param_5 >> 10 & 1) != 0) && (1 < *param_4)) {
    iVar3 = iVar7;
  }
  if (iVar3 < 0) {
    return iVar3;
  }
  uVar4 = FUN_10040830(param_2,param_3,1);
  uVar5 = *param_4;
  if (uVar5 == 0) {
    *param_4 = uVar4;
    uVar5 = uVar4;
  }
  cVar1 = FUN_1000c4b0(param_1,param_2,param_3,uVar5,uVar4,param_6);
  iVar3 = 0;
  if (cVar1 == '\0') goto LAB_10008ed4;
  *param_9 = 0;
  if (param_7 == 0) {
    if (*(int *)(param_1 + 0xdc8) == 1) {
      uVar5 = FUN_10024690(param_2,param_3,*param_4,1,param_6);
      *param_9 = uVar5;
      if ((ulonglong)(&DAT_10196580)[*(int *)(param_1 + 0xdf0) * 0x46] < (ulonglong)uVar5) {
        iVar3 = -0x7789fe84;
      }
    }
LAB_10008eb8:
    uVar6 = FUN_10003050(param_6);
    iVar7 = iVar3;
  }
  else {
    if (param_7 != 3) goto LAB_10008eb8;
    uVar6 = 0x2a;
    iVar7 = iVar3;
  }
  *param_11 = uVar6;
LAB_10008ed4:
  if (iVar7 < 0) {
    iVar2 = iVar7;
  }
  return iVar2;
}


/*
 * FUN_10091157 at 10091157
 * int __stdcall FUN_10091157(int param_1, uint param_2, int param_3, int * param_4)
 * Address ranges: 10091157-10091202
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10091157(int param_1,uint param_2,int param_3,int *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  void *this;
  int iVar5;
  int extraout_EDX;
  void *this_00;
  int *piVar6;
  
  iVar4 = param_1;
  iVar5 = -0x7789f794;
  this_00 = (void *)(param_1 + -0x70);
  param_1 = -0x7789f794;
  if (param_2 < *(uint *)(iVar4 + -0x24)) {
    param_1 = -0x7789f794;
    uVar2 = FUN_10002684(param_3);
    iVar5 = extraout_EDX;
    if ((char)uVar2 != '\0') {
      uVar2 = FUN_1000269d(this_00,param_3);
      iVar5 = -0x7789f795;
      param_1 = iVar5;
      if ((char)uVar2 != '\0') {
        iVar5 = 0;
        param_1 = iVar5;
      }
    }
  }
  if (-1 < iVar5) {
    piVar3 = (int *)FUN_10003685(this_00,param_3);
    piVar6 = param_4;
    for (iVar4 = 0x4c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar6 = piVar6 + 1;
    }
    FUN_1009098d(this_00,param_2,(int)param_4);
    *param_4 = param_3;
    iVar4 = FUN_1000289a(this,param_3);
    param_4[0x32] = iVar4;
    cVar1 = FUN_10002844(param_2);
    iVar5 = param_1;
    if (cVar1 == '\0') {
      param_4[7] = param_4[7] & 0xfeffffff;
      param_4[0x35] = param_4[0x35] & 0xfffffff7;
      param_4[0x36] = 0;
    }
  }
  return iVar5;
}


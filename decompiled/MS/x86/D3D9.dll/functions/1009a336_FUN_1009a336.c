/*
 * FUN_1009a336 at 1009a336
 * int __stdcall FUN_1009a336(int param_1, uint param_2, uint param_3, int * param_4, uint param_5, int param_6, int * param_7, undefined4 * param_8, int param_9)
 * Address ranges: 1009a336-1009a4e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009a336(int param_1,uint param_2,uint param_3,int *param_4,uint param_5,int param_6,
                int *param_7,undefined4 *param_8,int param_9)

{
  void *this;
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  void *this_00;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_10;
  uint local_c;
  char local_5;
  
  FUN_10003f34(&local_5,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  local_c = 0;
  local_10 = 0x2a;
  this = (void *)(param_1 + -0x66b4);
  iVar4 = FUN_10004b08(this,param_2,param_3,(uint *)&param_4,param_5,param_6,(int)param_7,param_8,
                       &local_c,&local_10);
  if (iVar4 == 0x876086f) {
    piVar5 = (int *)0x1;
  }
  else {
    piVar5 = param_4;
    if (iVar4 < 0) goto LAB_1009a4d2;
  }
  iVar4 = -0x7789f794;
  if (param_9 != 0) goto LAB_1009a4d2;
  param_4 = *(int **)(param_1 + -0x58cc);
  iVar4 = -0x7ff8fff2;
  this_00 = (void *)FUN_100d0185(0xe0);
  if ((this_00 == (void *)0x0) ||
     (piVar5 = FUN_1009e0d2(this_00,param_1 + -0x66b4,param_2,param_3,(short)piVar5,param_5,param_6,
                            param_7,local_10,param_4,local_c), param_7 = piVar5,
     piVar5 == (int *)0x0)) goto LAB_1009a4d2;
  cVar3 = FUN_10013f17(piVar5,(void *)(-(uint)(piVar5[5] != 0) & piVar5[5] - 0x66b4U));
  if (cVar3 != '\0') {
    param_4 = piVar5;
    uVar6 = FUN_10003e83((void *)(param_1 + -0x58b4),&param_4);
    if ((char)uVar6 != '\0') {
      iVar4 = FUN_1009e215((int)(piVar5 + 0x1e),0x100d2320,param_8);
      piVar2 = param_7;
      if (-1 < iVar4) {
        iVar7 = *(int *)(param_1 + -0x58c4) * 0x228;
        uVar1 = *(uint *)(&DAT_100e04e0 + iVar7);
        *(uint *)(&DAT_100e04e0 + iVar7) = uVar1 - local_c;
        *(uint *)(&DAT_100e04e4 + iVar7) = *(int *)(&DAT_100e04e4 + iVar7) - (uint)(uVar1 < local_c)
        ;
        FUN_1000137c(this,param_7 + 0x1c);
        piVar5 = piVar2;
        goto LAB_1009a4b8;
      }
      FUN_10006f16(this,(int)piVar5);
    }
    FUN_100148bd((int)piVar5);
    FUN_1001415a(piVar5);
  }
LAB_1009a4b8:
  if (iVar4 < 0) {
    FUN_1009e175(piVar5);
    FUN_100d019c(piVar5);
  }
LAB_1009a4d2:
  FUN_10003f7d(&local_5);
  return iVar4;
}


/*
 * FUN_1009a4e3 at 1009a4e3
 * int __stdcall FUN_1009a4e3(int param_1, uint param_2, uint param_3, uint param_4, int * param_5, uint param_6, int param_7, int * param_8, undefined4 * param_9, int param_10)
 * Address ranges: 1009a4e3-1009a66b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009a4e3(int param_1,uint param_2,uint param_3,uint param_4,int *param_5,uint param_6,
                int param_7,int *param_8,undefined4 *param_9,int param_10)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_10;
  uint local_c;
  char local_5;
  
  FUN_10003f34(&local_5,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  local_c = 0;
  local_10 = 0x2a;
  iVar4 = FUN_10004c44((void *)(param_1 + -0x66b4),param_2,param_3,param_4,(uint *)&param_5,param_6,
                       param_7,(int)param_8,param_9,&local_c,&local_10);
  if (iVar4 == 0x876086f) {
    piVar5 = (int *)0x1;
  }
  else {
    piVar5 = param_5;
    if (iVar4 < 0) goto LAB_1009a65b;
  }
  iVar4 = -0x7789f794;
  if (param_10 != 0) goto LAB_1009a65b;
  iVar4 = -0x7ff8fff2;
  piVar5 = FUN_1008fe84(param_1 + -0x66b4,param_2,param_3,param_4,(short)piVar5,param_6,param_7,
                        param_8,local_10,*(undefined4 *)(param_1 + -0x58cc),local_c);
  param_8 = piVar5;
  if (piVar5 == (int *)0x0) goto LAB_1009a65b;
  cVar3 = FUN_1001557f(piVar5);
  iVar7 = -0x7ff8fff2;
  if (cVar3 != '\0') {
    param_5 = piVar5;
    uVar6 = FUN_10003e83((void *)(param_1 + -0x589c),&param_5);
    if ((char)uVar6 != '\0') {
      iVar4 = FUN_1009f1b1((int)(piVar5 + 0x32),0x100d2340,param_9);
      piVar2 = param_8;
      if (-1 < iVar4) {
        iVar7 = *(int *)(param_1 + -0x58c4) * 0x228;
        uVar1 = *(uint *)(&DAT_100e04e0 + iVar7);
        *(uint *)(&DAT_100e04e0 + iVar7) = uVar1 - local_c;
        *(uint *)(&DAT_100e04e4 + iVar7) = *(int *)(&DAT_100e04e4 + iVar7) - (uint)(uVar1 < local_c)
        ;
        FUN_1000137c((void *)(param_1 + -0x66b4),param_8 + 0x30);
        piVar5 = piVar2;
        iVar7 = iVar4;
        goto LAB_1009a641;
      }
      FUN_10007002((void *)(param_1 + -0x66b4),(int)piVar5);
    }
    FUN_1009f11d(piVar5);
    iVar7 = iVar4;
  }
LAB_1009a641:
  iVar4 = iVar7;
  if (iVar4 < 0) {
    FUN_1009ef6a(piVar5);
    FUN_100d019c(piVar5);
  }
LAB_1009a65b:
  FUN_10003f7d(&local_5);
  return iVar4;
}


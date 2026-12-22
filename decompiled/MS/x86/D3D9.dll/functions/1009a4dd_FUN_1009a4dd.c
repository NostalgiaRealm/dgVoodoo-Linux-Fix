/*
 * FUN_1009a4dd at 1009a4dd
 * int __stdcall FUN_1009a4dd(int param_1, uint param_2, uint param_3, uint param_4, int * param_5, uint param_6, int param_7, int param_8, undefined4 * param_9, int param_10)
 * Address ranges: 1009a4dd-1009a64e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009a4dd(int param_1,uint param_2,uint param_3,uint param_4,int *param_5,uint param_6,
                int param_7,int param_8,undefined4 *param_9,int param_10)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_10;
  uint local_c;
  char local_5;
  
  FUN_10003eef(&local_5,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  local_c = 0;
  local_10 = 0x2a;
  iVar4 = FUN_10004bf0((void *)(param_1 + -0x66b4),param_2,param_3,param_4,(uint *)&param_5,param_6,
                       param_7,param_8,param_9,&local_c,&local_10);
  if (iVar4 == 0x876086f) {
    piVar5 = (int *)0x1;
  }
  else {
    piVar5 = param_5;
    if (iVar4 < 0) goto LAB_1009a63e;
  }
  iVar4 = -0x7789f794;
  if (param_10 != 0) goto LAB_1009a63e;
  iVar4 = -0x7ff8fff2;
  piVar5 = FUN_1008ffef(param_1 + -0x66b4,param_2,param_3,param_4,(short)piVar5,param_6,param_7,
                        param_8,local_10,*(undefined4 *)(param_1 + -0x58cc),local_c);
  if (piVar5 == (int *)0x0) goto LAB_1009a63e;
  iVar4 = -0x7ff8fff2;
  cVar3 = FUN_10015766(piVar5);
  if (cVar3 != '\0') {
    param_5 = piVar5;
    uVar6 = FUN_10003e3f((void *)(param_1 + -0x589c),&param_5);
    if ((char)uVar6 != '\0') {
      iVar4 = FUN_1009f1eb((int)(piVar5 + 0x32),0x100d2340,param_9);
      if (-1 < iVar4) {
        iVar7 = *(int *)(param_1 + -0x58c4) * 0x230;
        puVar1 = (uint *)(&DAT_100e14e8 + iVar7);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 - local_c;
        *(uint *)(&DAT_100e14ec + iVar7) = *(int *)(&DAT_100e14ec + iVar7) - (uint)(uVar2 < local_c)
        ;
        FUN_1000137c((void *)(param_1 + -0x66b4),piVar5 + 0x30);
        goto LAB_1009a624;
      }
      FUN_10006f97((void *)(param_1 + -0x66b4),(int)piVar5);
    }
    FUN_1009f157(piVar5);
  }
LAB_1009a624:
  if (iVar4 < 0) {
    FUN_1009efa0(piVar5);
    FUN_100d0aac(piVar5);
  }
LAB_1009a63e:
  FUN_10003f38(&local_5);
  return iVar4;
}


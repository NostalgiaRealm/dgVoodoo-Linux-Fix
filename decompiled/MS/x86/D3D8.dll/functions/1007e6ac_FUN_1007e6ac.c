/*
 * FUN_1007e6ac at 1007e6ac
 * uint __stdcall FUN_1007e6ac(int param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6, int param_7, int * param_8, undefined4 * param_9)
 * Address ranges: 1007e6ac-1007e811
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1007e6ac(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 int param_7,int *param_8,undefined4 *param_9)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_10;
  uint local_c;
  char local_5;
  
  FUN_100038db(&local_5,(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  local_c = 0;
  local_10 = 0x1c;
  uVar3 = FUN_100044a2((void *)(param_1 + -0x58e0),param_2,param_3,param_4,&param_5,param_6,param_7,
                       (int)param_8,param_9,&local_c,&local_10);
  if ((int)uVar3 < 0) goto LAB_1007e801;
  uVar3 = 0x8007000e;
  piVar4 = FUN_10079932(param_1 + -0x58e0,param_2,param_3,param_4,(short)param_5,param_6,param_7,
                        param_8,local_10,*(undefined4 *)(param_1 + -0x4dbc),local_c);
  if (piVar4 == (int *)0x0) goto LAB_1007e801;
  cVar2 = FUN_1001163d(piVar4);
  uVar1 = 0x8007000e;
  if (cVar2 != '\0') {
    param_8 = piVar4;
    uVar5 = FUN_1000382a((void *)(param_1 + -0x4d8c),&param_8);
    if ((char)uVar5 != '\0') {
      uVar3 = FUN_100825de((int)(piVar4 + 0x32),0x100af360,param_9);
      if (-1 < (int)uVar3) {
        iVar6 = *(int *)(param_1 + -0x4db4) * 0x228;
        uVar1 = *(uint *)(&DAT_100ba918 + iVar6);
        *(uint *)(&DAT_100ba918 + iVar6) = uVar1 - local_c;
        *(uint *)(&DAT_100ba91c + iVar6) = *(int *)(&DAT_100ba91c + iVar6) - (uint)(uVar1 < local_c)
        ;
        FUN_100014ec((void *)(param_1 + -0x58e0),piVar4 + 0x30);
        uVar1 = uVar3;
        goto LAB_1007e7e7;
      }
      FUN_100066a8((void *)(param_1 + -0x58e0),(int)piVar4);
    }
    FUN_1008254a(piVar4);
    uVar1 = uVar3;
  }
LAB_1007e7e7:
  uVar3 = uVar1;
  if ((int)uVar3 < 0) {
    FUN_10082397(piVar4);
    FUN_100ad7ec(piVar4);
  }
LAB_1007e801:
  FUN_10003924(&local_5);
  return uVar3;
}


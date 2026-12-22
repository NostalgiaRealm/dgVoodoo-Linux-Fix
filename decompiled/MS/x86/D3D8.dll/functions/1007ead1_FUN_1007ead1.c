/*
 * FUN_1007ead1 at 1007ead1
 * uint __stdcall FUN_1007ead1(int param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6, int param_7, int * param_8, undefined4 * param_9)
 * Address ranges: 1007ead1-1007ec25
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1007ead1(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 int param_7,int *param_8,undefined4 *param_9)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_10;
  uint local_c;
  char local_5;
  
  FUN_100038a1(&local_5,(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  local_c = 0;
  local_10 = 0x1c;
  uVar4 = FUN_10004452((void *)(param_1 + -0x58e0),param_2,param_3,param_4,&param_5,param_6,param_7,
                       (int)param_8,param_9,&local_c,&local_10);
  if ((int)uVar4 < 0) goto LAB_1007ec15;
  uVar4 = 0x8007000e;
  piVar5 = FUN_10079dba(param_1 + -0x58e0,param_2,param_3,param_4,(short)param_5,param_6,param_7,
                        param_8,local_10,*(undefined4 *)(param_1 + -0x4dbc),local_c);
  if (piVar5 == (int *)0x0) goto LAB_1007ec15;
  uVar4 = 0x8007000e;
  cVar3 = FUN_1001168d(piVar5);
  if (cVar3 != '\0') {
    param_8 = piVar5;
    uVar6 = FUN_100037f1((void *)(param_1 + -0x4d8c),&param_8);
    if ((char)uVar6 != '\0') {
      uVar4 = FUN_10082aa3((int)(piVar5 + 0x32),0x100b0360,param_9);
      if (-1 < (int)uVar4) {
        iVar7 = *(int *)(param_1 + -0x4db4) * 0x230;
        puVar1 = (uint *)(&DAT_100bc920 + iVar7);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 - local_c;
        *(uint *)(&DAT_100bc924 + iVar7) = *(int *)(&DAT_100bc924 + iVar7) - (uint)(uVar2 < local_c)
        ;
        FUN_100014ec((void *)(param_1 + -0x58e0),piVar5 + 0x30);
        goto LAB_1007ebfb;
      }
      FUN_10006647((void *)(param_1 + -0x58e0),(int)piVar5);
    }
    FUN_10082a0f(piVar5);
  }
LAB_1007ebfb:
  if ((int)uVar4 < 0) {
    FUN_10082858(piVar5);
    FUN_100ae36c(piVar5);
  }
LAB_1007ec15:
  FUN_100038ea(&local_5);
  return uVar4;
}


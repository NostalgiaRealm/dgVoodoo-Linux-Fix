/*
 * FUN_1007e533 at 1007e533
 * uint __stdcall FUN_1007e533(int param_1, uint param_2, uint param_3, uint param_4, uint param_5, int param_6, int * param_7, undefined4 * param_8)
 * Address ranges: 1007e533-1007e6ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1007e533(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int *param_7,undefined4 *param_8)

{
  void *this;
  uint uVar1;
  char cVar2;
  uint uVar3;
  void *this_00;
  int *this_01;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_10;
  uint local_c;
  char local_5;
  
  FUN_100038db(&local_5,(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  local_c = 0;
  local_10 = 0x1c;
  this = (void *)(param_1 + -0x58e0);
  uVar3 = FUN_1000438a(this,param_2,param_3,&param_4,param_5,param_6,(int)param_7,param_8,&local_c,
                       &local_10);
  if ((int)uVar3 < 0) goto LAB_1007e69b;
  uVar4 = *(undefined4 *)(param_1 + -0x4dbc);
  uVar3 = 0x8007000e;
  this_00 = (void *)FUN_100ad7d5(0xd8);
  if (this_00 == (void *)0x0) goto LAB_1007e69b;
  this_01 = FUN_10081a4a(this_00,(int)this,param_2,param_3,(short)param_4,param_5,param_6,param_7,
                         local_10,uVar4,local_c);
  if (this_01 == (int *)0x0) goto LAB_1007e69b;
  cVar2 = FUN_1000fff6(this_01,(void *)(-(uint)(this_01[5] != 0) & this_01[5] - 0x58e0U));
  if (cVar2 != '\0') {
    param_7 = this_01;
    uVar4 = FUN_1000382a((void *)(param_1 + -0x4da4),&param_7);
    if ((char)uVar4 != '\0') {
      uVar3 = FUN_10081b83((int)(this_01 + 0x1e),0x100af340,param_8);
      if (-1 < (int)uVar3) {
        iVar5 = *(int *)(param_1 + -0x4db4) * 0x228;
        uVar1 = *(uint *)(&DAT_100ba918 + iVar5);
        *(uint *)(&DAT_100ba918 + iVar5) = uVar1 - local_c;
        *(uint *)(&DAT_100ba91c + iVar5) = *(int *)(&DAT_100ba91c + iVar5) - (uint)(uVar1 < local_c)
        ;
        FUN_100014ec(this,this_01 + 0x1c);
        goto LAB_1007e681;
      }
      FUN_100065bc(this,(int)this_01);
    }
    FUN_1001095e((int)this_01);
    FUN_1001021c(this_01);
  }
LAB_1007e681:
  if ((int)uVar3 < 0) {
    FUN_10081ae3(this_01);
    FUN_100ad7ec(this_01);
  }
LAB_1007e69b:
  FUN_10003924(&local_5);
  return uVar3;
}


/*
 * FUN_1007e962 at 1007e962
 * uint __stdcall FUN_1007e962(int param_1, uint param_2, uint param_3, uint param_4, uint param_5, int param_6, int * param_7, undefined4 * param_8)
 * Address ranges: 1007e962-1007ead0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1007e962(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int *param_7,undefined4 *param_8)

{
  void *this;
  uint *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  void *this_00;
  int *this_01;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_10;
  uint local_c;
  char local_5;
  
  FUN_100038a1(&local_5,(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  local_c = 0;
  local_10 = 0x1c;
  this = (void *)(param_1 + -0x58e0);
  uVar4 = FUN_10004343(this,param_2,param_3,&param_4,param_5,param_6,(int)param_7,param_8,&local_c,
                       &local_10);
  if ((int)uVar4 < 0) goto LAB_1007eac0;
  uVar5 = *(undefined4 *)(param_1 + -0x4dbc);
  uVar4 = 0x8007000e;
  this_00 = (void *)FUN_100ae355(0xd8);
  if (this_00 == (void *)0x0) goto LAB_1007eac0;
  this_01 = FUN_10081f06(this_00,(int)this,param_2,param_3,(short)param_4,param_5,param_6,param_7,
                         local_10,uVar5,local_c);
  if (this_01 == (int *)0x0) goto LAB_1007eac0;
  uVar4 = 0x8007000e;
  cVar3 = FUN_1001008a(this_01,(void *)(-(uint)(this_01[5] != 0) & this_01[5] - 0x58e0U));
  if (cVar3 != '\0') {
    param_7 = this_01;
    uVar5 = FUN_100037f1((void *)(param_1 + -0x4da4),&param_7);
    if ((char)uVar5 != '\0') {
      uVar4 = FUN_10082043((int)(this_01 + 0x1e),0x100b0340,param_8);
      if (-1 < (int)uVar4) {
        iVar6 = *(int *)(param_1 + -0x4db4) * 0x230;
        puVar1 = (uint *)(&DAT_100bc920 + iVar6);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 - local_c;
        *(uint *)(&DAT_100bc924 + iVar6) = *(int *)(&DAT_100bc924 + iVar6) - (uint)(uVar2 < local_c)
        ;
        FUN_100014ec((void *)(param_1 + -0x58e0),this_01 + 0x1c);
        goto LAB_1007eaa6;
      }
      FUN_1000657f(this,(int)this_01);
    }
    FUN_10010997((int)this_01);
    FUN_100102ab(this_01);
  }
LAB_1007eaa6:
  if ((int)uVar4 < 0) {
    FUN_10081f9f(this_01);
    FUN_100ae36c(this_01);
  }
LAB_1007eac0:
  FUN_100038ea(&local_5);
  return uVar4;
}


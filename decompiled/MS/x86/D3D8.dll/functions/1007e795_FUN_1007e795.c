/*
 * FUN_1007e795 at 1007e795
 * uint __thiscall FUN_1007e795(void * this, uint param_1, uint param_2, int param_3, uint param_4, int param_5, undefined4 * param_6, undefined4 param_7, undefined4 * param_8)
 * Address ranges: 1007e795-1007e8d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_1007e795(void *this,uint param_1,uint param_2,int param_3,uint param_4,int param_5,
            undefined4 *param_6,undefined4 param_7,undefined4 *param_8)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *this_00;
  undefined4 uVar6;
  int iVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  byte bVar10;
  undefined4 uVar11;
  byte bVar12;
  int local_2c [2];
  undefined4 *local_24;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  void *local_8;
  
  local_c = 0;
  local_8 = this;
  uVar4 = FUN_1000423e(this,param_1,param_2,param_3,param_4,this,param_5,(uint)param_6,(char)param_7
                       ,this,&local_c);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  local_24 = param_6;
  uVar8 = param_3 == 0x14;
  local_20 = param_5;
  local_18 = param_4;
  bVar12 = 0;
  local_14 = param_1;
  uVar11 = 0;
  uVar6 = *(undefined4 *)((int)this + 0xb24);
  local_10 = param_2;
  bVar10 = 0;
  local_1c = 0;
  local_2c[0] = param_3;
  local_2c[1] = 1;
  uVar9 = param_7;
  uVar5 = FUN_100021ea(param_3);
  this_00 = FUN_10079cb8((int)this,0,0,0,local_2c,0,0,uVar5,(byte)uVar9,bVar10,uVar8,uVar6,uVar11,
                         bVar12);
  if (this_00 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  uVar4 = 0x8007000e;
  cVar3 = FUN_1000e709(this_00,(int *)0x0);
  if (cVar3 != '\0') {
    param_6 = this_00;
    uVar6 = FUN_100037f1((void *)((int)local_8 + 0xb60),&param_6);
    if ((char)uVar6 != '\0') {
      uVar4 = FUN_1008175b((int)(this_00 + 0x17),0x100b0390,param_8);
      if (-1 < (int)uVar4) {
        iVar7 = *(int *)((int)local_8 + 0xb2c) * 0x230;
        puVar1 = (uint *)(&DAT_100bc920 + iVar7);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 - local_c;
        *(uint *)(&DAT_100bc924 + iVar7) = *(int *)(&DAT_100bc924 + iVar7) - (uint)(uVar2 < local_c)
        ;
        goto LAB_1007e8b3;
      }
      FUN_100066ec(local_8,(int)this_00);
    }
    FUN_1000e736((int)this_00);
  }
LAB_1007e8b3:
  if ((int)uVar4 < 0) {
    FUN_100816fe(this_00);
    FUN_100ae36c(this_00);
  }
  return uVar4;
}


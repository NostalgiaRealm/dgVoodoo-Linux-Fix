/*
 * FUN_1009896e at 1009896e
 * int __thiscall FUN_1009896e(void * this, uint param_1, uint param_2, int param_3, uint param_4, uint param_5, int param_6, undefined4 * param_7, undefined4 param_8, undefined4 * param_9)
 * Address ranges: 1009896e-10098ab3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_1009896e(void *this,uint param_1,uint param_2,int param_3,uint param_4,uint param_5,int param_6,
            undefined4 *param_7,undefined4 param_8,undefined4 *param_9)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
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
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  void *local_8;
  
  local_c = 0;
  local_8 = this;
  iVar4 = FUN_100049ab(this,param_1,param_2,param_3,param_4,param_5,param_6,(uint)param_7,
                       (char)param_8,this,&local_c);
  if (iVar4 < 0) {
    return iVar4;
  }
  local_24 = param_7;
  uVar8 = param_3 == 0x14;
  local_20 = param_6;
  local_1c = param_4;
  local_18 = param_5;
  bVar12 = 0;
  local_14 = param_1;
  uVar11 = 0;
  uVar6 = *(undefined4 *)((int)this + 0xde8);
  local_10 = param_2;
  bVar10 = 0;
  local_2c[0] = param_3;
  local_2c[1] = 1;
  uVar9 = param_8;
  uVar5 = FUN_10002079(param_3);
  this_00 = FUN_1008fead((int)this,0,0,0,local_2c,0,0,uVar5,(byte)uVar9,bVar10,uVar8,uVar6,uVar11,
                         bVar12);
  if (this_00 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  iVar4 = -0x7ff8fff2;
  cVar3 = FUN_100125af(this_00,(int *)0x0);
  if (cVar3 != '\0') {
    param_7 = this_00;
    uVar6 = FUN_10003e3f((void *)((int)local_8 + 0xe24),&param_7);
    if ((char)uVar6 != '\0') {
      iVar4 = FUN_1009d327((int)(this_00 + 0x17),0x100d2370,param_9);
      if (-1 < iVar4) {
        iVar7 = *(int *)((int)local_8 + 0xdf0) * 0x230;
        puVar1 = (uint *)(&DAT_100e14e8 + iVar7);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 - local_c;
        *(uint *)(&DAT_100e14ec + iVar7) = *(int *)(&DAT_100e14ec + iVar7) - (uint)(uVar2 < local_c)
        ;
        goto LAB_10098a91;
      }
      FUN_1000703c(local_8,(int)this_00);
    }
    FUN_100125dc((int)this_00);
  }
LAB_10098a91:
  if (iVar4 < 0) {
    FUN_1009d2bc(this_00);
    FUN_100d0aac(this_00);
  }
  return iVar4;
}


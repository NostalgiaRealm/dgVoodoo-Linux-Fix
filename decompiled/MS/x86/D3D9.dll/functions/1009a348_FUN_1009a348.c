/*
 * FUN_1009a348 at 1009a348
 * int __stdcall FUN_1009a348(int param_1, uint param_2, uint param_3, int * param_4, uint param_5, int param_6, int param_7, undefined4 * param_8, int param_9)
 * Address ranges: 1009a348-1009a4dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009a348(int param_1,uint param_2,uint param_3,int *param_4,uint param_5,int param_6,
                int param_7,undefined4 *param_8,int param_9)

{
  void *this;
  uint *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  void *this_00;
  int *this_01;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_10;
  uint local_c;
  char local_5;
  
  FUN_10003eef(&local_5,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  local_c = 0;
  local_10 = 0x2a;
  this = (void *)(param_1 + -0x66b4);
  iVar4 = FUN_10004ab9(this,param_2,param_3,(uint *)&param_4,param_5,param_6,param_7,param_8,
                       &local_c,&local_10);
  if (iVar4 == 0x876086f) {
    param_4 = (int *)0x1;
  }
  else if (iVar4 < 0) goto LAB_1009a4cc;
  iVar4 = -0x7789f794;
  if (param_9 != 0) goto LAB_1009a4cc;
  uVar5 = *(undefined4 *)(param_1 + -0x58cc);
  iVar4 = -0x7ff8fff2;
  this_00 = (void *)FUN_100d0a95(0xe0);
  if ((this_00 == (void *)0x0) ||
     (this_01 = FUN_1009e101(this_00,(int)this,param_2,param_3,(short)param_4,param_5,param_6,
                             param_7,local_10,uVar5,local_c), this_01 == (int *)0x0))
  goto LAB_1009a4cc;
  iVar4 = -0x7ff8fff2;
  cVar3 = FUN_100140fc(this_01,(void *)(-(uint)(this_01[5] != 0) & this_01[5] - 0x66b4U));
  if (cVar3 != '\0') {
    param_4 = this_01;
    uVar5 = FUN_10003e3f((void *)(param_1 + -0x58b4),&param_4);
    if ((char)uVar5 != '\0') {
      iVar4 = FUN_1009e248((int)(this_01 + 0x1e),0x100d2320,param_8);
      if (-1 < iVar4) {
        iVar6 = *(int *)(param_1 + -0x58c4) * 0x230;
        puVar1 = (uint *)(&DAT_100e14e8 + iVar6);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 - local_c;
        *(uint *)(&DAT_100e14ec + iVar6) = *(int *)(&DAT_100e14ec + iVar6) - (uint)(uVar2 < local_c)
        ;
        FUN_1000137c((void *)(param_1 + -0x66b4),this_01 + 0x1c);
        goto LAB_1009a4b2;
      }
      FUN_10006ecf(this,(int)this_01);
    }
    FUN_10014aa3((int)this_01);
    FUN_1001433b(this_01);
  }
LAB_1009a4b2:
  if (iVar4 < 0) {
    FUN_1009e1a4(this_01);
    FUN_100d0aac(this_01);
  }
LAB_1009a4cc:
  FUN_10003f38(&local_5);
  return iVar4;
}


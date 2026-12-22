/*
 * FUN_1009a0bb at 1009a0bb
 * int __stdcall FUN_1009a0bb(int param_1, uint param_2, uint param_3, int param_4, undefined4 * param_5, undefined4 * param_6, int param_7)
 * Address ranges: 1009a0bb-1009a1e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009a0bb(int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5,
                undefined4 *param_6,int param_7)

{
  void *this;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint local_c;
  char local_5;
  
  FUN_10003eef(&local_5,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  local_c = 0;
  this = (void *)(param_1 + -0x66b4);
  iVar3 = FUN_100048f3(this,param_2,param_3,param_4,(int)param_5,param_6,&local_c);
  if (param_7 != 0) {
    iVar3 = -0x7789f794;
    goto LAB_1009a1d1;
  }
  if (iVar3 < 0) goto LAB_1009a1d1;
  iVar3 = -0x7ff8fff2;
  puVar4 = FUN_1008fd89((int)this,*(undefined4 *)(param_1 + -0x58c8),param_2,param_3,param_4,param_5
                       );
  if (puVar4 == (undefined4 *)0x0) goto LAB_1009a1d1;
  iVar3 = -0x7ff8fff2;
  uVar5 = FUN_10011a2d((int)puVar4);
  if ((char)uVar5 != '\0') {
    param_5 = puVar4;
    uVar5 = FUN_10003e3f((void *)(param_1 + -0x5878),&param_5);
    if ((char)uVar5 != '\0') {
      iVar3 = FUN_1009c9ee((int)(puVar4 + 0x13),0x100d2360,param_6);
      if (-1 < iVar3) {
        iVar6 = *(int *)(param_1 + -0x58c4) * 0x230;
        puVar1 = (uint *)(&DAT_100e14e8 + iVar6);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 - local_c;
        *(uint *)(&DAT_100e14ec + iVar6) = *(int *)(&DAT_100e14ec + iVar6) - (uint)(uVar2 < local_c)
        ;
        goto LAB_1009a1b3;
      }
      FUN_10007158(this,(int)puVar4);
    }
    FUN_10011aa6((int)puVar4);
  }
LAB_1009a1b3:
  if (iVar3 < 0) {
    FUN_1009c995(puVar4);
    FUN_100d0aac(puVar4);
  }
LAB_1009a1d1:
  FUN_10003f38(&local_5);
  return iVar3;
}


/*
 * FUN_1007ef07 at 1007ef07
 * uint __stdcall FUN_1007ef07(int param_1, uint param_2, uint param_3, int param_4, undefined4 * param_5, undefined4 * param_6)
 * Address ranges: 1007ef07-1007f01c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1007ef07(int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  void *this;
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint local_c;
  char local_5;
  
  FUN_100038a1(&local_5,(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  local_c = 0;
  this = (void *)(param_1 + -0x58e0);
  uVar3 = FUN_1000418b(this,param_2,param_3,param_4,(int)param_5,param_6,&local_c);
  if ((int)uVar3 < 0) goto LAB_1007f00c;
  uVar3 = 0x8007000e;
  puVar4 = FUN_10079c29((int)this,*(undefined4 *)(param_1 + -0x4db8),param_2,param_3,param_4,param_5
                       );
  if (puVar4 == (undefined4 *)0x0) goto LAB_1007f00c;
  uVar3 = 0x8007000e;
  uVar5 = FUN_1000dbe9((int)puVar4);
  if ((char)uVar5 != '\0') {
    param_5 = puVar4;
    uVar5 = FUN_100037f1((void *)(param_1 + -0x4d68),&param_5);
    if ((char)uVar5 != '\0') {
      uVar3 = FUN_100814df((int)(puVar4 + 0x13),0x100b0380,param_6);
      if (-1 < (int)uVar3) {
        iVar6 = *(int *)(param_1 + -0x4db4) * 0x230;
        puVar1 = (uint *)(&DAT_100bc920 + iVar6);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 - local_c;
        *(uint *)(&DAT_100bc924 + iVar6) = *(int *)(&DAT_100bc924 + iVar6) - (uint)(uVar2 < local_c)
        ;
        goto LAB_1007eff5;
      }
      FUN_10006808(this,(int)puVar4);
    }
    FUN_1000dc62((int)puVar4);
  }
LAB_1007eff5:
  if ((int)uVar3 < 0) {
    FUN_10081481(puVar4);
    FUN_100ae36c(puVar4);
  }
LAB_1007f00c:
  FUN_100038ea(&local_5);
  return uVar3;
}


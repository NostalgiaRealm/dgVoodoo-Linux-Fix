/*
 * FUN_1007ed92 at 1007ed92
 * uint __stdcall FUN_1007ed92(int param_1, uint param_2, uint param_3, uint param_4, undefined4 * param_5, undefined4 * param_6)
 * Address ranges: 1007ed92-1007eee4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1007ed92(int param_1,uint param_2,uint param_3,uint param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  void *this;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint local_14;
  uint local_10;
  uint local_9;
  char local_5;
  
  FUN_100038a1(&local_5,(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  local_10 = 0;
  local_14 = 0;
  uVar3 = FUN_100040ab((void *)(param_1 + -0x58e0),param_2,param_3,param_4,(int)param_5,param_6,
                       &local_10,&local_14);
  if ((int)uVar3 < 0) goto LAB_1007eed4;
  uVar3 = 0x8007000e;
  if ((*(int *)(param_1 + -0x4ddc) == 3) ||
     (local_9 = local_9 & 0xffffff00, (*(byte *)(param_1 + -0x4dd4) & 0x20) != 0)) {
    local_9 = CONCAT31(local_9._1_3_,1);
  }
  uVar5 = *(undefined4 *)(param_1 + -0x4db8);
  this = (void *)FUN_100ae355(0x78);
  if (this == (void *)0x0) goto LAB_1007eed4;
  puVar4 = FUN_100821ab(this,param_1 + -0x58e0,uVar5,param_2,param_3,param_4,local_10,param_5,
                        (char)local_9);
  if (puVar4 == (undefined4 *)0x0) goto LAB_1007eed4;
  uVar3 = 0x8007000e;
  uVar5 = FUN_10010c6f((int)puVar4);
  if ((char)uVar5 != '\0') {
    param_5 = puVar4;
    uVar5 = FUN_100037f1((void *)(param_1 + -0x4d74),&param_5);
    if ((char)uVar5 != '\0') {
      uVar3 = FUN_100822b1((int)(puVar4 + 0x1a),0x100b0370,param_6);
      if (-1 < (int)uVar3) {
        iVar6 = *(int *)(param_1 + -0x4db4) * 0x230;
        puVar1 = (uint *)(&DAT_100bc920 + iVar6);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 - local_14;
        *(uint *)(&DAT_100bc924 + iVar6) =
             *(int *)(&DAT_100bc924 + iVar6) - (uint)(uVar2 < local_14);
        goto LAB_1007eebd;
      }
      FUN_10006781((void *)(param_1 + -0x58e0),(int)puVar4);
    }
    FUN_10010cd9((int)puVar4);
  }
LAB_1007eebd:
  if ((int)uVar3 < 0) {
    FUN_10082253(puVar4);
    FUN_100ae36c(puVar4);
  }
LAB_1007eed4:
  FUN_100038ea(&local_5);
  return uVar3;
}


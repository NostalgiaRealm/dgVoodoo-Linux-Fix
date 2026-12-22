/*
 * FUN_10099f35 at 10099f35
 * int __stdcall FUN_10099f35(int param_1, uint param_2, uint param_3, uint param_4, undefined4 * param_5, undefined4 * param_6, int param_7)
 * Address ranges: 10099f35-1009a098
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10099f35(int param_1,uint param_2,uint param_3,uint param_4,undefined4 *param_5,
                undefined4 *param_6,int param_7)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  void *this;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint local_10;
  uint local_c;
  char local_5;
  
  FUN_10003eef(&local_5,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  local_c = 0;
  local_10 = 0;
  iVar3 = FUN_1000480b((void *)(param_1 + -0x66b4),param_2,param_3,param_4,(int)param_5,param_6,
                       &local_c,&local_10);
  if (param_7 != 0) {
    iVar3 = -0x7789f794;
    goto LAB_1009a088;
  }
  if (iVar3 < 0) goto LAB_1009a088;
  iVar3 = -0x7ff8fff2;
  if ((*(int *)(param_1 + -0x58ec) == 3) ||
     (param_7 = 0, (*(byte *)(param_1 + -0x58e4) & 0x20) != 0)) {
    param_7 = CONCAT31(param_7._1_3_,1);
  }
  uVar5 = *(undefined4 *)(param_1 + -0x58c8);
  this = (void *)FUN_100d0a95(0x78);
  if (this == (void *)0x0) goto LAB_1009a088;
  puVar4 = FUN_1009e4ca(this,param_1 + -0x66b4,uVar5,param_2,param_3,param_4,local_c,param_5,
                        (char)param_7);
  if (puVar4 == (undefined4 *)0x0) goto LAB_1009a088;
  iVar3 = -0x7ff8fff2;
  uVar5 = FUN_10014d81((int)puVar4);
  if ((char)uVar5 != '\0') {
    param_5 = puVar4;
    uVar5 = FUN_10003e3f((void *)(param_1 + -0x5884),&param_5);
    if ((char)uVar5 != '\0') {
      iVar3 = FUN_1009e5cb((int)(puVar4 + 0x1a),0x100d2350,param_6);
      if (-1 < iVar3) {
        iVar6 = *(int *)(param_1 + -0x58c4) * 0x230;
        puVar1 = (uint *)(&DAT_100e14e8 + iVar6);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 - local_10;
        *(uint *)(&DAT_100e14ec + iVar6) =
             *(int *)(&DAT_100e14ec + iVar6) - (uint)(uVar2 < local_10);
        goto LAB_1009a06a;
      }
      FUN_100070d1((void *)(param_1 + -0x66b4),(int)puVar4);
    }
    FUN_10014deb((int)puVar4);
  }
LAB_1009a06a:
  if (iVar3 < 0) {
    FUN_1009e572(puVar4);
    FUN_100d0aac(puVar4);
  }
LAB_1009a088:
  FUN_10003f38(&local_5);
  return iVar3;
}


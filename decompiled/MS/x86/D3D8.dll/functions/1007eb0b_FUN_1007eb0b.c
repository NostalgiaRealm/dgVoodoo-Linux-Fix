/*
 * FUN_1007eb0b at 1007eb0b
 * uint __stdcall FUN_1007eb0b(int param_1, uint param_2, uint param_3, int param_4, undefined4 * param_5, undefined4 * param_6)
 * Address ranges: 1007eb0b-1007ec2c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1007eb0b(int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint local_c;
  char local_5;
  
  FUN_100038db(&local_5,(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  local_c = 0;
  uVar2 = FUN_100041d2((void *)(param_1 + -0x58e0),param_2,param_3,param_4,(int)param_5,param_6,
                       &local_c);
  if ((int)uVar2 < 0) goto LAB_1007ec1c;
  puVar3 = FUN_100797a1(param_1 + -0x58e0,*(undefined4 *)(param_1 + -0x4db8),param_2,param_3,param_4
                        ,param_5);
  uVar2 = 0x8007000e;
  if (puVar3 == (undefined4 *)0x0) goto LAB_1007ec1c;
  uVar2 = 0x8007000e;
  uVar4 = FUN_1000dbfe((int)puVar3);
  if ((char)uVar4 != '\0') {
    param_5 = puVar3;
    uVar4 = FUN_1000382a((void *)(param_1 + -0x4d68),&param_5);
    uVar2 = 0x8007000e;
    if ((char)uVar4 != '\0') {
      uVar2 = FUN_10081040((int)(puVar3 + 0x13),0x100af380,param_6);
      if (-1 < (int)uVar2) {
        iVar5 = *(int *)(param_1 + -0x4db4) * 0x228;
        uVar1 = *(uint *)(&DAT_100ba918 + iVar5);
        *(uint *)(&DAT_100ba918 + iVar5) = uVar1 - local_c;
        *(uint *)(&DAT_100ba91c + iVar5) = *(int *)(&DAT_100ba91c + iVar5) - (uint)(uVar1 < local_c)
        ;
        goto LAB_1007ec05;
      }
      FUN_1000689f((void *)(param_1 + -0x58e0),(int)puVar3);
    }
    FUN_1000dc7d((int)puVar3);
  }
LAB_1007ec05:
  if ((int)uVar2 < 0) {
    FUN_10080fe2(puVar3);
    FUN_100ad7ec(puVar3);
  }
LAB_1007ec1c:
  FUN_10003924(&local_5);
  return uVar2;
}


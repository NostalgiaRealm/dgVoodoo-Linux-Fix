/*
 * FUN_1009a09d at 1009a09d
 * int __stdcall FUN_1009a09d(int param_1, uint param_2, uint param_3, int param_4, undefined4 * param_5, undefined4 * param_6, int param_7)
 * Address ranges: 1009a09d-1009a1cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009a09d(int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5,
                undefined4 *param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint local_c;
  char local_5;
  
  FUN_10003f34(&local_5,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  local_c = 0;
  iVar2 = FUN_10004942((void *)(param_1 + -0x66b4),param_2,param_3,param_4,(int)param_5,param_6,
                       &local_c);
  if (param_7 != 0) {
    iVar2 = -0x7789f794;
    goto LAB_1009a1bf;
  }
  if (iVar2 < 0) goto LAB_1009a1bf;
  puVar3 = FUN_1008fc1e(param_1 + -0x66b4,*(undefined4 *)(param_1 + -0x58c8),param_2,param_3,param_4
                        ,param_5);
  iVar2 = -0x7ff8fff2;
  if (puVar3 == (undefined4 *)0x0) goto LAB_1009a1bf;
  iVar2 = -0x7ff8fff2;
  uVar4 = FUN_10011976((int)puVar3);
  if ((char)uVar4 != '\0') {
    param_5 = puVar3;
    uVar4 = FUN_10003e83((void *)(param_1 + -0x5878),&param_5);
    iVar2 = -0x7ff8fff2;
    if ((char)uVar4 != '\0') {
      iVar2 = FUN_1009c9e2((int)(puVar3 + 0x13),0x100d2360,param_6);
      if (-1 < iVar2) {
        iVar5 = *(int *)(param_1 + -0x58c4) * 0x228;
        uVar1 = *(uint *)(&DAT_100e04e0 + iVar5);
        *(uint *)(&DAT_100e04e0 + iVar5) = uVar1 - local_c;
        *(uint *)(&DAT_100e04e4 + iVar5) = *(int *)(&DAT_100e04e4 + iVar5) - (uint)(uVar1 < local_c)
        ;
        goto LAB_1009a1a1;
      }
      FUN_100071f9((void *)(param_1 + -0x66b4),(int)puVar3);
    }
    FUN_100119f5((int)puVar3);
  }
LAB_1009a1a1:
  if (iVar2 < 0) {
    FUN_1009c989(puVar3);
    FUN_100d019c(puVar3);
  }
LAB_1009a1bf:
  FUN_10003f7d(&local_5);
  return iVar2;
}


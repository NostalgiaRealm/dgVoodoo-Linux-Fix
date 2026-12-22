/*
 * FUN_10066030 at 10066030
 * undefined FUN_10066030(void)
 * Address ranges: 10066030-100660e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10066030(undefined8 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  ulonglong extraout_x11;
  undefined8 uVar6;
  
  uVar2 = DAT_100b4a5c;
  uVar1 = *(uint *)(param_2 + 0xd2);
  if (1 < uVar1) {
    if (uVar1 == 2) {
      uVar6 = 1;
      goto LAB_10066088;
    }
    if (uVar1 == 3) {
      uVar6 = 2;
      goto LAB_10066088;
    }
    if (uVar1 == 4) {
      uVar6 = 3;
      goto LAB_10066088;
    }
  }
  uVar6 = 0;
LAB_10066088:
  iVar3 = FUN_1008d150(0x3b0);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_100820a8(iVar3,uVar2,uVar6);
    puVar5 = (undefined4 *)extraout_x11;
    *puVar5 = &PTR_FUN_100a91f4;
    uVar4 = extraout_x11 & 0xffffffff;
    *(undefined8 *)(puVar5 + 0xea) = 0xc00000000000;
    *(undefined1 *)(puVar5 + 0xe9) = 0;
  }
  return uVar4;
}


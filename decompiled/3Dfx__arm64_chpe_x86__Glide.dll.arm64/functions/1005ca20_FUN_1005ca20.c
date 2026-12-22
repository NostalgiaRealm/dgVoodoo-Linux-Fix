/*
 * FUN_1005ca20 at 1005ca20
 * undefined FUN_1005ca20(void)
 * Address ranges: 1005ca20-1005cad3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1005ca20(undefined8 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  ulonglong extraout_x11;
  undefined8 uVar6;
  
  uVar2 = DAT_100a97ac;
  uVar1 = *(uint *)(param_2 + 0xd2);
  if (1 < uVar1) {
    if (uVar1 == 2) {
      uVar6 = 1;
      goto LAB_1005ca78;
    }
    if (uVar1 == 3) {
      uVar6 = 2;
      goto LAB_1005ca78;
    }
    if (uVar1 == 4) {
      uVar6 = 3;
      goto LAB_1005ca78;
    }
  }
  uVar6 = 0;
LAB_1005ca78:
  iVar3 = FUN_10083e70(0x3b0);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_10078f08(iVar3,uVar2,uVar6);
    puVar5 = (undefined4 *)extraout_x11;
    *puVar5 = &PTR_FUN_1009efc8;
    uVar4 = extraout_x11 & 0xffffffff;
    *(undefined8 *)(puVar5 + 0xea) = 0xc00000000000;
    *(undefined1 *)(puVar5 + 0xe9) = 0;
  }
  return uVar4;
}


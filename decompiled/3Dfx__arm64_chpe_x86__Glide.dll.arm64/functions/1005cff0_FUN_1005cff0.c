/*
 * FUN_1005cff0 at 1005cff0
 * undefined FUN_1005cff0(void)
 * Address ranges: 1005cff0-1005d0e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1005cff0(undefined8 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  ulonglong extraout_x11;
  int extraout_w12;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  uVar2 = DAT_100a97ac;
  auVar7 = FUN_1005cad8(param_2);
  uVar1 = *(uint *)(extraout_w12 + 0xd2);
  if (1 < uVar1) {
    if (uVar1 == 2) {
      uVar6 = 1;
      goto LAB_1005d060;
    }
    if (uVar1 == 3) {
      uVar6 = 2;
      goto LAB_1005d060;
    }
    if (uVar1 == 4) {
      uVar6 = 3;
      goto LAB_1005d060;
    }
  }
  uVar6 = 0;
LAB_1005d060:
  iVar3 = FUN_10083e70(0x3bc);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_10078f08(iVar3,uVar2,uVar6);
    puVar5 = (undefined4 *)extraout_x11;
    *puVar5 = &PTR_FUN_1009f020;
    puVar5[0xea] = 0;
    uVar4 = extraout_x11 & 0xffffffff;
    *(undefined1 (*) [16])(puVar5 + 0xeb) = auVar7;
    *(undefined8 *)(puVar5 + 0xda) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 0xd8) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 0xde) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 0xdc) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 0xe2) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 0xe0) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 0xe6) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 0xe4) = 0xffffffffffffffff;
    *(bool *)(puVar5 + 0xe9) = *(int *)*(undefined1 (*) [16])(puVar5 + 0xeb) == 5;
  }
  return uVar4;
}


/*
 * FUN_1800235c8 at 1800235c8
 * undefined FUN_1800235c8(void)
 * Address ranges: 1800235c8-18002366b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800235c8(longlong param_1,undefined8 *param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 0;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_2 + 5) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x3f800000;
  *(undefined4 *)param_2 = 0x3f800000;
  do {
    uVar6 = 0;
    do {
      uVar1 = uVar6 + 1;
      uVar2 = uVar6 + 2;
      uVar5 = (ulonglong)uVar6;
      uVar3 = uVar6 + 3;
      uVar4 = uVar6 + uVar7;
      uVar6 = uVar6 + 4;
      *(float *)((longlong)param_2 + (ulonglong)uVar4 * 4) =
           *(float *)(param_3 + (ulonglong)uVar1 * 4) *
           *(float *)(param_1 + (ulonglong)(uVar7 + 4) * 4) +
           *(float *)(param_3 + uVar5 * 4) * *(float *)(param_1 + (ulonglong)uVar7 * 4) +
           *(float *)(param_3 + (ulonglong)uVar2 * 4) *
           *(float *)(param_1 + (ulonglong)(uVar7 + 8) * 4) +
           *(float *)(param_3 + (ulonglong)uVar3 * 4) *
           *(float *)(param_1 + (ulonglong)(uVar7 + 0xc) * 4);
    } while (uVar6 != 0x10);
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  return param_2;
}


/*
 * FUN_1800702d8 at 1800702d8
 * undefined FUN_1800702d8(void)
 * Address ranges: 1800702d8-18007039b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800702d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined8 extraout_x1;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong extraout_x15;
  
  FUN_1800013c0();
  lVar2 = extraout_x15 * -0x10;
  thunk_FUN_1800013f0(&stack0xffffffffffffffe0 + lVar2,param_3,0x4aa4);
  uVar3 = 0;
  uVar6 = 0xffffffff;
  uVar4 = 0xffffffff;
  do {
    uVar7 = uVar6;
    uVar5 = uVar4;
    if ((((&stack0xfffffffffffffff0)[uVar3 + lVar2] != '\0') &&
        (uVar7 = uVar3, (&stack0xffffffffffffffe0)[uVar3 + lVar2] != '\0')) &&
       (uVar7 = uVar6, uVar5 = (uint)uVar3, (&stack0xffffffffffffffe0)[uVar3 + lVar2] != '0')) {
      uVar5 = uVar4;
    }
    uVar1 = (uint)uVar3 + 1;
    uVar3 = (ulonglong)uVar1;
    uVar6 = uVar7;
    uVar4 = uVar5;
  } while (uVar1 < 0x10);
  if (uVar5 != 0xffffffff) {
    if (((int)uVar7 != -1) && (((uint)param_4 >> 9 & 1) != 0)) {
      (&stack0xfffffffffffffff0)[uVar7 + lVar2] = 7;
    }
    if ((param_4 & 0x400) != 0) {
      (&stack0xfffffffffffffff0)[(ulonglong)uVar5 + lVar2] = 7;
    }
  }
  thunk_FUN_1800013f0(extraout_x1,&stack0xffffffffffffffe0 + lVar2,0x4aa4);
  return extraout_x1;
}


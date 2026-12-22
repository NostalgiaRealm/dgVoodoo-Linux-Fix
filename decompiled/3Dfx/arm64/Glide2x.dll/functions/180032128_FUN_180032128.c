/*
 * FUN_180032128 at 180032128
 * undefined4 __cdecl FUN_180032128(longlong * param_1, uint * param_2)
 * Address ranges: 180032128-180032203
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180032128(longlong *param_1,uint *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar7 = 0;
  uVar2 = *(uint *)((longlong)param_1 + 0xc);
  uVar1 = ((ulonglong)param_2[6] |
          (ulonglong)param_2[5] + (ulonglong)param_2[7] + (ulonglong)param_2[3] +
          (ulonglong)param_2[1] << 0x20) + (ulonglong)param_2[4] + (ulonglong)param_2[2] +
          (ulonglong)*param_2;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar5 = uVar2;
    do {
      uVar3 = uVar5 + uVar4 >> 1;
      uVar7 = (ulonglong)uVar3;
      uVar6 = *(ulonglong *)(*param_1 + uVar7 * 0x30);
      if (uVar6 <= uVar1) {
        if (uVar1 <= uVar6) break;
        uVar4 = uVar3 + 1;
        uVar7 = (ulonglong)uVar4;
        uVar3 = uVar5;
      }
      uVar5 = uVar3;
    } while (uVar5 != uVar4);
    if (((uint)uVar7 != uVar2) && (*(ulonglong *)(*param_1 + uVar7 * 0x30) == uVar1))
    goto LAB_1800321e4;
  }
  FUN_180032208(param_1,(uint)uVar7,uVar1,(undefined8 *)param_2);
LAB_1800321e4:
  return *(undefined4 *)(*param_1 + uVar7 * 0x30 + 0x28);
}


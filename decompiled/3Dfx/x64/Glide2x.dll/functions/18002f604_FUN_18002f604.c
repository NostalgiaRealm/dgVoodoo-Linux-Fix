/*
 * FUN_18002f604 at 18002f604
 * undefined4 __fastcall FUN_18002f604(longlong * param_1, uint * param_2)
 * Address ranges: 18002f604-18002f6bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18002f604(longlong *param_1,uint *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar7 = 0;
  uVar5 = 0;
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  uVar6 = ((ulonglong)param_2[7] + (ulonglong)param_2[5] + (ulonglong)param_2[3] +
           (ulonglong)param_2[1] << 0x20 | (ulonglong)param_2[6]) + (ulonglong)param_2[4] +
          (ulonglong)param_2[2] + (ulonglong)*param_2;
  if (uVar1 != 0) {
    uVar3 = uVar1;
    do {
      uVar4 = uVar3 + uVar7 >> 1;
      uVar5 = (ulonglong)uVar4;
      uVar2 = *(ulonglong *)(*param_1 + uVar5 * 0x30);
      if (uVar2 <= uVar6) {
        if (uVar6 <= uVar2) break;
        uVar7 = uVar4 + 1;
        uVar5 = (ulonglong)uVar7;
        uVar4 = uVar3;
      }
      uVar3 = uVar4;
    } while (uVar3 != uVar7);
    if (((uint)uVar5 != uVar1) && (*(ulonglong *)(*param_1 + uVar5 * 0x30) == uVar6))
    goto LAB_18002f6a0;
  }
  FUN_18002f6c0(param_1,(uint)uVar5,uVar6,(undefined8 *)param_2);
LAB_18002f6a0:
  return *(undefined4 *)(*param_1 + 0x28 + uVar5 * 0x30);
}


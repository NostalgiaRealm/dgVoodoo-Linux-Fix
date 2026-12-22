/*
 * FUN_18001a798 at 18001a798
 * undefined8 __fastcall FUN_18001a798(longlong * param_1, int * param_2)
 * Address ranges: 18001a798-18001a8b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18001a798(longlong *param_1,int *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar5 = 0;
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  uVar6 = ((ulonglong)
           ((((param_2[6] & 0xfU) << 4 | param_2[6] & 0xfU) << 4 | param_2[7] & 0xfU) << 4 |
           param_2[8] & 0xfU) << 0x10 |
           (ulonglong)
           ((param_2[0xb] & 0xfU | ((param_2[10] & 0xfU) << 4 | param_2[10] & 0xfU) << 4) << 4) |
          (ulonglong)(param_2[0xc] & 0xf)) << 0x20 |
          (ulonglong)
          ((((uint)*(ushort *)(param_2 + 4) << 5 | param_2[2] & 0xfU) * 2 | param_2[1] & 1U) * 2) |
          (ulonglong)(-(uint)(param_2[3] != 0) & 0x40) | (ulonglong)(*param_2 != 0);
  if (uVar1 != 0) {
    uVar7 = uVar5;
    uVar3 = uVar1;
    do {
      uVar4 = uVar3 + (int)uVar7 >> 1;
      uVar5 = (ulonglong)uVar4;
      uVar2 = *(ulonglong *)(*param_1 + uVar5 * 0x48);
      if (uVar2 <= uVar6) {
        if (uVar6 <= uVar2) break;
        uVar5 = (ulonglong)(uVar4 + 1);
        uVar7 = uVar5;
        uVar4 = uVar3;
      }
      uVar3 = uVar4;
    } while (uVar3 != (uint)uVar7);
    if (((uint)uVar5 != uVar1) && (*(ulonglong *)(*param_1 + uVar5 * 0x48) == uVar6))
    goto LAB_18001a89a;
  }
  FUN_18001aaf4(param_1,(uint)uVar5,uVar6,(undefined8 *)param_2);
LAB_18001a89a:
  return *(undefined8 *)(*param_1 + 0x40 + uVar5 * 0x48);
}


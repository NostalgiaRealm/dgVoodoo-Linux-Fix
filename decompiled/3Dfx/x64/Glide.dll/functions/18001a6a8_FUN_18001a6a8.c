/*
 * FUN_18001a6a8 at 18001a6a8
 * undefined8 __fastcall FUN_18001a6a8(longlong * param_1, uint * param_2)
 * Address ranges: 18001a6a8-18001a797
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18001a6a8(longlong *param_1,uint *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar6 = 0;
  uVar5 = 0;
  uVar7 = (ulonglong)
          (((param_2[9] << 6 | *param_2 & 3) << 2 | param_2[10] << 0x10 |
            -(uint)(param_2[8] != 0) & 0x80 | -(uint)(param_2[7] != 0) & 0x40 |
            -(uint)(param_2[6] != 0) & 0x20 | -(uint)(param_2[2] != 0) & 0x10 | param_2[1] & 3) ^
          param_2[5]) | ((ulonglong)param_2[4] ^ (longlong)(int)param_2[3]) << 0x20;
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  if (uVar1 != 0) {
    uVar4 = uVar1;
    do {
      uVar6 = uVar4 + uVar5 >> 1;
      uVar2 = *(ulonglong *)(*param_1 + (ulonglong)uVar6 * 0x40);
      uVar3 = uVar6;
      if (uVar2 <= uVar7) {
        if (uVar7 <= uVar2) break;
        uVar5 = uVar6 + 1;
        uVar3 = uVar4;
        uVar6 = uVar5;
      }
      uVar4 = uVar3;
    } while (uVar4 != uVar5);
    if ((uVar6 != uVar1) && (*(ulonglong *)((ulonglong)uVar6 * 0x40 + *param_1) == uVar7))
    goto LAB_18001a77f;
  }
  FUN_18001a8b8(param_1,uVar6,uVar7,(undefined8 *)param_2);
LAB_18001a77f:
  return *(undefined8 *)((ulonglong)uVar6 * 0x40 + 0x38 + *param_1);
}


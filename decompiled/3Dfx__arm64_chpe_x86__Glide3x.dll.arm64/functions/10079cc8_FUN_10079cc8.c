/*
 * FUN_10079cc8 at 10079cc8
 * undefined FUN_10079cc8(void)
 * Address ranges: 10079cc8-10079db3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10079cc8(int *param_1,ulonglong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int local_3c;
  int iStack_38;
  
  uVar3 = 0;
  local_3c = (int)(param_2[2] >> 0x20);
  iStack_38 = (int)param_2[3];
  uStack_48 = (uint)param_2[1];
  uStack_44 = (uint)(param_2[1] >> 0x20);
  uStack_4c = (uint)(*param_2 >> 0x20);
  uVar4 = ((ulonglong)
           (uStack_4c |
           (uStack_48 | (uStack_44 | (local_3c - 1U | (iStack_38 + -1) * 0x10) << 3) << 3) << 3) &
          0xffffff) << 8 | *param_2 & 0xffffffff;
  uVar1 = param_1[2];
  if (uVar1 != 0) {
    uVar6 = 0;
    uVar5 = uVar1;
    do {
      uVar3 = uVar5 + uVar6 >> 1;
      uVar7 = *(ulonglong *)(*param_1 + uVar3 * 0x40);
      uVar2 = uVar3;
      if (uVar7 <= uVar4) {
        if (uVar4 <= uVar7) break;
        uVar6 = uVar3 + 1;
        uVar3 = uVar6;
        uVar2 = uVar5;
      }
      uVar5 = uVar2;
    } while (uVar5 != uVar6);
  }
  if ((uVar3 == uVar1) || (*(ulonglong *)(uVar3 * 0x40 + *param_1) != uVar4)) {
    FUN_10079db8(param_1,uVar3,uVar4,param_2);
  }
  return *(undefined4 *)(uVar3 * 0x40 + *param_1 + 0x3c);
}


/*
 * FUN_1800fd0b0 at 1800fd0b0
 * undefined FUN_1800fd0b0(void)
 * Address ranges: 1800fd0b0-1800fd18f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fd0b0(longlong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  
  lVar6 = *(longlong *)(param_1 + 8) + (param_2 & 0xffffffff) * 0x1b00;
  if (*(uint *)(lVar6 + 0x233c) != 0) {
    uVar5 = (ulonglong)*(uint *)(lVar6 + 0x233c);
    do {
      uVar3 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar3;
      lVar1 = *(longlong *)(lVar6 + 0x2330) + uVar5 * 0x18;
      plVar7 = *(longlong **)(lVar1 + 0x10);
      uVar2 = *(uint *)(plVar7 + 1);
      while (uVar2 != 0) {
        uVar2 = uVar2 - 1;
        lVar4 = *plVar7 + (ulonglong)uVar2 * 0xa8;
        if (*(longlong *)(lVar4 + 0x30) == param_3) {
          FUN_1800f15b0(*(undefined8 *)(lVar6 + 0x2318),*(undefined8 *)(lVar4 + 0xa0),&LAB_1800eec10
                        ,1);
          FUN_1800eede8(plVar7,uVar2);
          *(int *)(lVar6 + 0x2340) = *(int *)(lVar6 + 0x2340) + -1;
        }
      }
      if ((int)plVar7[1] == 0) {
        FUN_1800eec20(lVar6 + 0x2330,lVar1 + 8);
      }
    } while (uVar3 != 0);
  }
  return;
}


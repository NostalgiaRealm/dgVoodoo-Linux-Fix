/*
 * FUN_180085378 at 180085378
 * undefined FUN_180085378(void)
 * Address ranges: 180085378-180085417
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180085378(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if (*(longlong *)(param_1 + 0xb8) == 0) {
    uVar2 = 0;
  }
  else {
    lVar4 = *(longlong *)(param_1 + 0x148);
    uVar5 = (ulonglong)(uint)(param_2 + *(int *)(param_1 + 0x3c) * param_3);
    if (lVar4 != 0) {
      lVar3 = uVar5 * 0x28;
      lVar1 = lVar3 + 0x18;
      (*__imp_USER32_dll_UnionRect)
                (lVar1 + lVar4,lVar1 + lVar4,*(longlong *)(param_1 + 0xd0) + lVar3 + 0x18);
    }
    uVar2 = FUN_1800850e0(param_1,*(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0xb8),
                          param_2,param_3,*(longlong *)(param_1 + 0xd0) + uVar5 * 0x28 + 0x18);
  }
  return uVar2;
}


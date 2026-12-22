/*
 * FUN_18001a9ec at 18001a9ec
 * undefined __fastcall FUN_18001a9ec(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4)
 * Address ranges: 18001a9ec-18001aaf1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001a9ec(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  uint uVar4;
  
  if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
     (lVar1 = thunk_FUN_18005c7c4((ulonglong)(uint)((int)param_1[1] * 2) * 0x158), lVar1 != 0)) {
    for (uVar2 = 0; (uint)uVar2 < *(uint *)(param_1 + 1); uVar2 = (ulonglong)((uint)uVar2 + 1)) {
      FUN_18005e240((undefined8 *)(uVar2 * 0x158 + lVar1),(undefined8 *)(uVar2 * 0x158 + *param_1),
                    0x158);
    }
    FUN_18005c7e8((LPVOID)*param_1);
    *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    *param_1 = lVar1;
  }
  uVar4 = *(uint *)((longlong)param_1 + 0xc);
  while (param_2 < uVar4) {
    uVar2 = (ulonglong)uVar4;
    uVar4 = uVar4 - 1;
    FUN_18005e240((undefined8 *)(uVar2 * 0x158 + *param_1),
                  (undefined8 *)((ulonglong)uVar4 * 0x158 + *param_1),0x158);
  }
  lVar1 = (ulonglong)param_2 * 0x158;
  *(undefined8 *)(lVar1 + *param_1) = param_3;
  FUN_18005e240((undefined8 *)(*param_1 + 8 + lVar1),param_4,0x148);
  puVar3 = (undefined8 *)FUN_18005c7c4(0x148);
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18005e240(puVar3,param_4,0x148);
  }
  *(undefined8 **)(lVar1 + 0x150 + *param_1) = puVar3;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}


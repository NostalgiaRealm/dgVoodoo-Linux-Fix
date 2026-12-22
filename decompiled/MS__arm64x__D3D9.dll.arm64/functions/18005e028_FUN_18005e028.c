/*
 * FUN_18005e028 at 18005e028
 * undefined FUN_18005e028(void)
 * Address ranges: 18005e028-18005e0c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005e028(longlong *param_1,uint param_2,uint param_3,longlong param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  (**(code **)(*param_1 + 0x1d8))(param_1,0);
  if (param_2 < param_3) {
    uVar4 = param_2 << 2;
    uVar1 = param_2;
    do {
      uVar3 = uVar4 + param_2 * -4;
      uVar1 = uVar1 + 1;
      *(undefined4 *)((longlong)param_1 + (ulonglong)uVar4 * 4 + 0x6360) =
           *(undefined4 *)(param_4 + (ulonglong)uVar3 * 4);
      *(undefined4 *)((longlong)param_1 + (ulonglong)(uVar4 + 1) * 4 + 0x6360) =
           *(undefined4 *)(param_4 + (ulonglong)(uVar3 + 1) * 4);
      uVar2 = uVar4 + 2;
      uVar4 = uVar4 + 4;
      *(undefined4 *)((longlong)param_1 + (ulonglong)uVar2 * 4 + 0x6360) =
           *(undefined4 *)(param_4 + (ulonglong)(uVar3 + 2) * 4);
    } while (uVar1 < param_3);
  }
  *(undefined1 *)((longlong)param_1 + 0xf6b7) = 1;
  return;
}


/*
 * FUN_180018828 at 180018828
 * undefined __cdecl FUN_180018828(longlong * param_1, int param_2)
 * Address ranges: 180018828-180018903
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180018828(longlong *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_1800165a8((longlong *)param_1[0x660]);
  (**(code **)(*param_1 + 0x2e0))(param_1);
  *(int *)((longlong)param_1 + 0x2cb4) = param_2;
  bVar1 = 1 < param_2 - 3U;
  uVar3 = (uint)(param_2 - 1U < 2 || !bVar1);
  *(uint *)(param_1 + 0x55f) = uVar3;
  if (bVar1) {
    *(uint *)((longlong)param_1 + 0x2be4) = *(uint *)((longlong)param_1 + 0x2be4) & 0xfffffffd;
    *(undefined4 *)(param_1 + 0x560) =
         *(undefined4 *)(&DAT_180064b18 + (longlong)*(int *)((longlong)param_1 + 0x2c0c) * 4);
    *(undefined4 *)((longlong)param_1 + 0x2b04) = 0;
  }
  else {
    *(uint *)((longlong)param_1 + 0x2be4) = *(uint *)((longlong)param_1 + 0x2be4) | 2;
  }
  *(int *)(param_1 + 0x543) = param_2;
  *(undefined1 *)(param_1 + 0x58f) = 1;
  *(undefined1 *)((longlong)param_1 + 0x2c7c) = 1;
  uVar2 = 0;
  if ((int)param_1[0x542] == 0 || uVar3 != 0) {
    uVar2 = 0xff0000;
  }
  *(uint *)((longlong)param_1 + 0x2cac) = *(uint *)((longlong)param_1 + 0x2cac) & 0xffff | uVar2;
  *(undefined1 *)(param_1 + 0x65e) = 1;
  return;
}


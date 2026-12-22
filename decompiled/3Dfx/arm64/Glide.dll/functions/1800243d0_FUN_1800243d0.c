/*
 * FUN_1800243d0 at 1800243d0
 * undefined __cdecl FUN_1800243d0(longlong * param_1, int param_2)
 * Address ranges: 1800243d0-1800244ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800243d0(longlong *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_180022d08((longlong *)param_1[0x630]);
  (**(code **)(*param_1 + 0x2a0))(param_1);
  *(int *)((longlong)param_1 + 0x2c14) = param_2;
  bVar1 = 1 < param_2 - 3U;
  uVar3 = (uint)(param_2 - 1U < 2 || !bVar1);
  *(uint *)(param_1 + 0x54c) = uVar3;
  if (bVar1) {
    *(uint *)((longlong)param_1 + 0x2b4c) = *(uint *)((longlong)param_1 + 0x2b4c) & 0xfffffffd;
    *(undefined4 *)(param_1 + 0x54d) =
         *(undefined4 *)(&DAT_180063e48 + (longlong)*(int *)((longlong)param_1 + 0x2b74) * 4);
    *(undefined4 *)((longlong)param_1 + 0x2a6c) = 0;
  }
  else {
    *(uint *)((longlong)param_1 + 0x2b4c) = *(uint *)((longlong)param_1 + 0x2b4c) | 2;
  }
  *(int *)(param_1 + 0x534) = param_2;
  *(undefined1 *)(param_1 + 0x57c) = 1;
  *(undefined1 *)((longlong)param_1 + 0x2be4) = 1;
  uVar2 = 0;
  if ((int)param_1[0x533] == 0 || uVar3 != 0) {
    uVar2 = 0xff0000;
  }
  *(uint *)((longlong)param_1 + 0x2c0c) = *(uint *)((longlong)param_1 + 0x2c0c) & 0xffff | uVar2;
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}


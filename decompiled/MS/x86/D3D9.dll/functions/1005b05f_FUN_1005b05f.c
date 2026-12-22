/*
 * FUN_1005b05f at 1005b05f
 * undefined __stdcall FUN_1005b05f(int * param_1, int * param_2)
 * Address ranges: 1005b05f-1005b0c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005b05f(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 extraout_EDX;
  undefined4 uVar2;
  
  if (param_1[0x82] == 0) {
    uVar2 = 0;
    uVar1 = FUN_100c3a43((int)param_1,4,'\x01');
    param_1[0x82] = uVar1;
    if (*(char *)((int)param_1 + 0x1fe) != '\x0f') {
      FUN_100c4cf6(CONCAT31((int3)((uint)uVar2 >> 8),*(undefined1 *)((int)param_1 + 0x202)),
                   CONCAT31((int3)((uint)extraout_EDX >> 8),*(char *)((int)param_1 + 0x1fe)) ^ 0xf);
      FUN_100c47f1(param_1,param_2,0x2036);
    }
  }
  return;
}


/*
 * FUN_10003d76 at 10003d76
 * undefined __fastcall FUN_10003d76(int * param_1)
 * Address ranges: 10003d76-10003e87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10003d76(int *param_1)

{
  uint uVar1;
  ushort in_FPUControlWord;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  if (param_1[5] != 0) {
    local_c = &local_10;
    local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
    local_10 = in_FPUControlWord | 0x80000000;
    if ((in_FPUControlWord & 0xf3f) != 0x23f) {
      local_10 = (uint)in_FPUControlWord;
      local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
    }
    *(undefined1 *)(param_1 + 0x40) = 0;
    (**(code **)(*param_1 + 0x10))();
    for (uVar1 = 0; uVar1 < (uint)param_1[0x2e3]; uVar1 = uVar1 + 1) {
      FUN_100ae36c(*(LPVOID *)((uVar1 << 4 | 0xc) + param_1[0x2e2]));
    }
    thunk_FUN_100ae36c((LPVOID)param_1[0x2e1]);
    param_1[0x2e1] = 0;
    param_1[0x2e2] = 0;
    param_1[0x2e4] = 0;
    param_1[0x2e3] = 0;
    FUN_10003b16(param_1,0);
    (**(code **)(*(int *)param_1[5] + 0xc))();
    (**(code **)(*(int *)param_1[5] + 4))();
    param_1[5] = 0;
    FUN_100139ae((int)param_1);
    FUN_10005834((int)param_1);
  }
  return;
}


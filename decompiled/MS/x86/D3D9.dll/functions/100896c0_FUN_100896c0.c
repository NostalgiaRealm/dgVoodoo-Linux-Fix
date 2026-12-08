/*
 * FUN_100896c0 at 100896c0
 * undefined __fastcall FUN_100896c0(int * param_1, int param_2)
 * Address ranges: 100896c0-10089880
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100896c0(int *param_1,int param_2)

{
  int in_stack_00000010;
  int in_stack_00000014;
  uint uVar1;
  
  if (in_stack_00000014 == 0) {
    if (in_stack_00000010 != 1) {
      if (in_stack_00000010 != 2) {
        return;
      }
      FUN_100c3f11((int *)(param_2 + 0xc),param_1,0x56);
    }
LAB_10089862:
    FUN_100c3f11((int *)(param_2 + 0xc),param_1,0x38);
  }
  else {
    if (in_stack_00000014 == 1) {
      if (in_stack_00000010 == 0) goto LAB_10089862;
      if (in_stack_00000010 != 2) {
        return;
      }
      uVar1 = 0x56;
    }
    else {
      if (in_stack_00000014 != 2) {
        return;
      }
      if (in_stack_00000010 == 0) {
        FUN_100c3f11((int *)(param_2 + 0xc),param_1,0x32);
      }
      else if (in_stack_00000010 != 1) {
        return;
      }
      uVar1 = 0x1c;
    }
    FUN_100c3f11((int *)(param_2 + 0xc),param_1,uVar1);
  }
  return;
}


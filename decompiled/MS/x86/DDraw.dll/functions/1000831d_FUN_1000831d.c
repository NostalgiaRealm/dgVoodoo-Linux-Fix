/*
 * FUN_1000831d at 1000831d
 * undefined4 __stdcall FUN_1000831d(int * param_1, int * param_2)
 * Address ranges: 1000831d-10008351
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1000831d(int *param_1,int *param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if ((param_2[7] == 0) && (param_1[7] == 0)) {
    in_EAX = (**(code **)(*param_2 + 0x54))();
    if ((char)in_EAX == '\0') {
      in_EAX = (**(code **)(*param_1 + 0x54))();
      if ((char)in_EAX == '\0') goto LAB_1000834b;
    }
    uVar1 = CONCAT31((int3)(in_EAX >> 8),1);
  }
  else {
LAB_1000834b:
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}


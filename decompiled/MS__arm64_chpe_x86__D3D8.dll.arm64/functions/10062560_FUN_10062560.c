/*
 * FUN_10062560 at 10062560
 * undefined FUN_10062560(void)
 * Address ranges: 10062560-100625f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10062560(int param_1,int param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0xdd38) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xdd38) + 0x10) = 0;
  }
  *(int *)(param_1 + 0xdd38) = param_2;
  uVar3 = 0x2a;
  if (param_3 == '\0') {
    uVar3 = 0x39;
  }
  *(undefined4 *)(param_1 + 0xddc0) = uVar3;
  *(undefined1 *)(param_1 + 0xddd0) = 1;
  uVar1 = *(uint *)(param_1 + 0xddcc) & 0x7fffffff;
  *(uint *)(param_1 + 0xddcc) = uVar1;
  if (param_2 != 0) {
    *(uint *)(param_1 + 0xddcc) =
         uVar1 | (uint)(*(char *)(*(int *)(*(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x38) * 8)
                                 + 0x34) != '\0') << 0x1f;
    iVar2 = 0;
    if (param_1 != 0) {
      iVar2 = param_1 + 0xd9b0;
    }
    *(int *)(param_2 + 0x10) = iVar2;
  }
  return;
}


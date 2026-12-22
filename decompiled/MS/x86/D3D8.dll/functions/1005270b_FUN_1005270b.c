/*
 * FUN_1005270b at 1005270b
 * int __stdcall FUN_1005270b(int * param_1, int param_2)
 * Address ranges: 1005270b-1005281c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005270b(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  iVar2 = FUN_100a23bd(param_1,*(uint *)(param_2 + 0x18));
  *(uint *)(param_2 + 0x490) = *(uint *)(param_2 + 0x480) >> 0xc & 0xf;
  FUN_100aedcc((int *)(param_2 + 0x4a4),0,0x300);
  uVar3 = FUN_1005264f((uint)(0x400 / (ulonglong)(uint)(*(int *)(param_2 + 0x48c) << 2)),
                       *(int *)(param_2 + 0x490),
                       (undefined4 *)(*(int *)(param_2 + 0x490) * 0x60 + param_2 + 0x444));
  *(undefined4 *)(param_2 + 0x494) = 0;
  uVar5 = 0;
  *(uint *)(param_2 + 0x498) = uVar3;
  if (uVar3 != 0) {
    uVar4 = 0;
    do {
      uVar1 = *(uint *)(param_2 + 0x4ac + ((*(int *)(param_2 + 0x490) + -1) * 6 + uVar5) * 0x10);
      if (uVar4 < uVar1) {
        *(uint *)(param_2 + 0x494) = uVar1;
        uVar4 = uVar1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  bVar6 = (*(uint *)(param_2 + 0x480) & 0x800) != 0;
  uVar3 = 1;
  *(bool *)(param_2 + 0x49d) = bVar6;
  if (bVar6) {
    for (; uVar3 < *(uint *)(param_2 + 0x490); uVar3 = uVar3 + 1) {
      FUN_1005264f(*(uint *)(param_2 + 0x494),uVar3,(undefined4 *)(uVar3 * 0x60 + param_2 + 0x444));
    }
  }
  FUN_100a2792(*(uint *)(param_2 + 0x18),param_1);
  return iVar2;
}


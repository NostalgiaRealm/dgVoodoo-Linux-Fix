/*
 * FUN_10078440 at 10078440
 * undefined FUN_10078440(void)
 * Address ranges: 10078440-100784e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10078440(int param_1,longlong param_2,longlong param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 8);
  if ((uVar1 < 0xd) && ((0x1500U >> (ulonglong)(uVar1 & 0x1f) & 1) != 0)) {
    *(longlong *)(param_1 + 0x18) = param_2;
  }
  else if (uVar1 == 9) {
    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + param_2;
  }
  else if ((uVar1 == 0xb) && (*(longlong *)(param_1 + 0x18) == 0)) {
    *(longlong *)(param_1 + 0x18) = param_2;
  }
  if ((param_4 & 1) != 0) {
    iVar2 = FUN_100783e8(param_1);
    if (*(longlong *)(iVar2 + 0x20) == param_3) {
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined8 *)(iVar2 + 0x10) = 0;
    }
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  return;
}


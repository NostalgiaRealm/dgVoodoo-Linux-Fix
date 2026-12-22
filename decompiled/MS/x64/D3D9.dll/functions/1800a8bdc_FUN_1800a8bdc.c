/*
 * FUN_1800a8bdc at 1800a8bdc
 * undefined __fastcall FUN_1800a8bdc(longlong param_1, int param_2)
 * Address ranges: 1800a8bdc-1800a8cec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a8bdc(longlong param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 == 6) {
LAB_1800a8c7a:
    *(undefined4 *)(param_1 + 0x78) = 0x1b;
    *(undefined4 *)(param_1 + 0x88) = 0x1b;
    *(undefined4 *)(param_1 + 0x7c) = 0x1e;
    uVar2 = 0x1c;
    *(undefined4 *)(param_1 + 0x8c) = 0x1e;
LAB_1800a8c9b:
    *(undefined4 *)(param_1 + 0x84) = uVar2;
    *(undefined4 *)(param_1 + 0x80) = uVar2;
  }
  else {
    if (param_2 == 0x15) {
      *(undefined4 *)(param_1 + 0x78) = 0x17;
      *(undefined4 *)(param_1 + 0x88) = 0x17;
      uVar2 = 0x18;
      *(undefined4 *)(param_1 + 0x7c) = 0x18;
      *(undefined4 *)(param_1 + 0x8c) = 0x18;
      goto LAB_1800a8c9b;
    }
    if (param_2 == 0x16) {
      *(undefined4 *)(param_1 + 0x78) = 9;
      *(undefined4 *)(param_1 + 0x88) = 9;
      *(undefined4 *)(param_1 + 0x7c) = 0xb;
      *(undefined4 *)(param_1 + 0x80) = 0xb;
      *(undefined4 *)(param_1 + 0x84) = 0xb;
      *(undefined4 *)(param_1 + 0x8c) = 0xb;
      *(undefined4 *)(param_1 + 0x90) = 0xb;
      *(undefined4 *)(param_1 + 0x94) = 0xb;
      goto LAB_1800a8cb3;
    }
    if (param_2 != 0x2a) goto LAB_1800a8c7a;
    *(undefined4 *)(param_1 + 0x78) = 0x1b;
    *(undefined4 *)(param_1 + 0x80) = 0x1c;
    *(undefined4 *)(param_1 + 0x84) = 0x1c;
    uVar2 = 0x18;
    *(undefined4 *)(param_1 + 0x8c) = 0x18;
    *(undefined4 *)(param_1 + 0x7c) = 0x1e;
    *(undefined4 *)(param_1 + 0x88) = 0x17;
  }
  *(undefined4 *)(param_1 + 0x90) = uVar2;
  *(undefined4 *)(param_1 + 0x94) = uVar2;
LAB_1800a8cb3:
  iVar4 = 0;
  lVar3 = 0;
  iVar5 = -0x7fbfdff0;
  do {
    lVar1 = lVar3 * 4;
    lVar3 = lVar3 + 1;
    iVar4 = iVar4 + iVar5 * *(int *)(*(longlong *)(param_1 + 0x38) + lVar1);
    iVar5 = iVar5 + -0x5bd643d2;
  } while (lVar3 != 0x48);
  if (iVar4 == -0x593828e8) {
    *(int *)(param_1 + 0x1cf5c) = *(int *)(param_1 + 0x1cf5c) + 1;
  }
  return;
}


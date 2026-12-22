/*
 * FUN_1800b6c58 at 1800b6c58
 * undefined FUN_1800b6c58(void)
 * Address ranges: 1800b6c58-1800b6e33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800b6c58(longlong param_1)

{
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  float fVar6;
  
  FUN_1800037d0();
  func_0x00018021cd00(param_1 + 0x6ad0,0,0x380);
  uVar5 = 0;
  do {
    uVar4 = 0;
    do {
      *(undefined4 *)(param_1 + uVar5 * 0x38 + 0x6ad0 + uVar4 * 4) = (&DAT_180245354)[uVar4 * 2];
      if ((&DAT_180245350)[uVar4 * 8] != '\0') {
        FUN_1800aa938(param_1,uVar5,uVar4);
      }
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar1;
    } while (uVar1 < 0xe);
    uVar1 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar1;
  } while (uVar1 < 0x10);
  uVar5 = 0;
  do {
    uVar4 = 0;
    do {
      *(undefined4 *)(param_1 + uVar5 * 0x38 + 0x6e50 + uVar4 * 4) = (&DAT_180245354)[uVar4 * 2];
      if ((&DAT_180245350)[uVar4 * 8] != '\0' && (int)uVar4 != 10) {
        FUN_1800aa938(param_1,(int)uVar5 + 0x100,uVar4);
      }
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar1;
    } while (uVar1 < 0xe);
    uVar1 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar1;
  } while (uVar1 < 5);
  FUN_1800b2458(param_1,0,0);
  FUN_1800b2fd8(param_1,0,0);
  FUN_1800b3dc0(param_1 + 0x6838,0);
  if (*(int *)(param_1 + 0xe68) == 1) {
    if ((*(uint *)(param_1 + 0xe78) >> 5 & 1) != 0) {
      *(undefined4 *)(param_1 + 0xc4e4) = 1;
    }
LAB_1800b6dc8:
    if ((*(uint *)(param_1 + 0xe78) >> 5 & 1) == 0) {
      if ((*(uint *)(param_1 + 0xe78) >> 7 & 1) == 0) {
        bVar3 = false;
      }
      else {
        bVar3 = *(int *)(param_1 + 0xc4e4) != 0;
      }
      goto LAB_1800b6d98;
    }
  }
  else {
    if (*(int *)(param_1 + 0xe68) != 3) goto LAB_1800b6dc8;
    *(undefined4 *)(param_1 + 0xc4e4) = 1;
  }
  bVar3 = true;
LAB_1800b6d98:
  *(bool *)(param_1 + 0x681b) = bVar3;
  puVar2 = (uint *)(*(longlong *)(param_1 + 0x18) + 0x9eb);
  uVar1 = *puVar2;
  if (uVar1 < 9) {
    if (uVar1 == 0) {
      fVar6 = 1.0;
    }
    else {
      fVar6 = (float)uVar1;
    }
  }
  else {
    fVar6 = 8.0;
  }
  *(float *)(param_1 + 0xc4e0) = fVar6;
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x138))
            (*(longlong **)(param_1 + 0x28),*puVar2 != 0);
  return;
}


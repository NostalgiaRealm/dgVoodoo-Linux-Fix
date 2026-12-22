/*
 * FUN_1800b883c at 1800b883c
 * undefined __fastcall FUN_1800b883c(longlong param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1800b883c-1800b89f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800b883c(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  bool bVar6;
  float fVar7;
  uint local_res8 [8];
  
  FUN_1800f86e0(local_res8);
  FUN_18000464c(param_1,param_2,param_3);
  FUN_1800fa68c((undefined1 *)(param_1 + 0x6ad0),0,0x380);
  uVar5 = 0;
  do {
    uVar4 = 0;
    do {
      uVar2 = (&DAT_18010f954)[uVar4 * 2];
      *(uint *)((ulonglong)uVar5 * 0x38 + param_1 + 0x6ad0 + uVar4 * 4) = uVar2;
      if ((&DAT_18010f950)[uVar4 * 8] != '\0') {
        FUN_1800aff54(param_1,uVar5,(int)uVar4,(ulonglong)uVar2);
      }
      uVar2 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar2;
    } while (uVar2 < 0xe);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x10);
  uVar5 = 0;
  do {
    uVar4 = 0;
    do {
      uVar2 = (&DAT_18010f954)[uVar4 * 2];
      *(uint *)((ulonglong)uVar5 * 0x38 + param_1 + 0x6e50 + uVar4 * 4) = uVar2;
      iVar3 = (int)uVar4;
      if (((&DAT_18010f950)[uVar4 * 8] != '\0') && (iVar3 != 10)) {
        FUN_1800aff54(param_1,uVar5 + 0x100,iVar3,(ulonglong)uVar2);
      }
      uVar4 = (ulonglong)(iVar3 + 1U);
    } while (iVar3 + 1U < 0xe);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 5);
  FUN_1800b5294(param_1,0,0);
  FUN_1800b5ec8(param_1,0,0);
  FUN_1800b6b58(param_1 + 0x6838,0);
  iVar3 = *(int *)(param_1 + 0xe68);
  if (iVar3 == 1) {
    if ((*(byte *)(param_1 + 0xe78) & 0x20) != 0) {
      *(undefined4 *)(param_1 + 0xc4e4) = 1;
    }
LAB_1800b8985:
    if ((*(uint *)(param_1 + 0xe78) & 0x20) == 0) {
      if ((char)*(uint *)(param_1 + 0xe78) < '\0') {
        bVar6 = *(int *)(param_1 + 0xc4e4) != 0;
      }
      else {
        bVar6 = false;
      }
      goto LAB_1800b8947;
    }
  }
  else if (iVar3 == 3) {
    *(undefined4 *)(param_1 + 0xc4e4) = 1;
  }
  else if (iVar3 != 3) goto LAB_1800b8985;
  bVar6 = true;
LAB_1800b8947:
  lVar1 = *(longlong *)(param_1 + 0x18);
  *(bool *)(param_1 + 0x681b) = bVar6;
  uVar5 = *(uint *)(lVar1 + 0x9eb);
  if (uVar5 < 9) {
    if (uVar5 == 0) {
      fVar7 = 1.0;
    }
    else {
      fVar7 = (float)uVar5;
    }
  }
  else {
    fVar7 = 8.0;
  }
  *(float *)(param_1 + 0xc4e0) = fVar7;
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x138))
            (*(longlong **)(param_1 + 0x28),lVar1,*(int *)(lVar1 + 0x9eb) != 0);
  FUN_1800f871c();
  return;
}


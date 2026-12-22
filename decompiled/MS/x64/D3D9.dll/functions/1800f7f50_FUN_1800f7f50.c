/*
 * FUN_1800f7f50 at 1800f7f50
 * ulonglong __fastcall FUN_1800f7f50(longlong param_1, longlong * param_2, undefined8 param_3)
 * Address ranges: 1800f7f50-1800f8173
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800f7f50(longlong param_1,longlong *param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 uVar6;
  
  if ((*param_2 == 0x421972c41ad8ea63) && (param_2[1] == -0x3f48396778770c41)) {
    iVar1 = *(int *)(param_1 + 0x34);
    if (*(int *)(param_1 + 0x30) == iVar1) {
      uVar6 = 0;
      uVar2 = 0x10;
      if (iVar1 != 0) {
        uVar2 = iVar1 * 2;
      }
      puVar3 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)uVar2 * 8);
      lVar4 = 0;
      if (puVar3 == (undefined8 *)0x0) goto LAB_1800f7fdd;
      FUN_1800fa6b0(puVar3,*(undefined8 **)(param_1 + 0x28),
                    (ulonglong)*(uint *)(param_1 + 0x34) << 3);
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x28));
      *(undefined8 **)(param_1 + 0x28) = puVar3;
      *(uint *)(param_1 + 0x34) = uVar2;
    }
    lVar4 = *(longlong *)(param_1 + 0x28);
    *(undefined8 *)(lVar4 + (ulonglong)*(uint *)(param_1 + 0x30) * 8) = param_3;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  }
  else if ((*param_2 == 0x428e9b0080b505f3) && (param_2[1] == -0x1e13a7f69f34f86e)) {
    iVar1 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x40) == iVar1) {
      uVar6 = 0;
      uVar2 = 0x10;
      if (iVar1 != 0) {
        uVar2 = iVar1 * 2;
      }
      puVar3 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)uVar2 * 8);
      lVar4 = 0;
      if (puVar3 == (undefined8 *)0x0) goto LAB_1800f7fdd;
      FUN_1800fa6b0(puVar3,*(undefined8 **)(param_1 + 0x38),
                    (ulonglong)*(uint *)(param_1 + 0x44) << 3);
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x38));
      *(undefined8 **)(param_1 + 0x38) = puVar3;
      *(uint *)(param_1 + 0x44) = uVar2;
    }
    lVar4 = *(longlong *)(param_1 + 0x38);
    *(undefined8 *)(lVar4 + (ulonglong)*(uint *)(param_1 + 0x40) * 8) = param_3;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  }
  else if ((*param_2 == 0x415896b2d5010988) && (param_2[1] == -0x4cdb5055baf62b57)) {
    iVar1 = *(int *)(param_1 + 0x54);
    if (*(int *)(param_1 + 0x50) == iVar1) {
      uVar6 = 0;
      uVar2 = 0x10;
      if (iVar1 != 0) {
        uVar2 = iVar1 * 2;
      }
      puVar3 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)uVar2 * 8);
      lVar4 = 0;
      if (puVar3 == (undefined8 *)0x0) goto LAB_1800f7fdd;
      FUN_1800fa6b0(puVar3,*(undefined8 **)(param_1 + 0x48),
                    (ulonglong)*(uint *)(param_1 + 0x54) << 3);
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x48));
      *(undefined8 **)(param_1 + 0x48) = puVar3;
      *(uint *)(param_1 + 0x54) = uVar2;
    }
    lVar4 = *(longlong *)(param_1 + 0x48);
    *(undefined8 *)(lVar4 + (ulonglong)*(uint *)(param_1 + 0x50) * 8) = param_3;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  }
  else {
    uVar5 = 0x43d2fec768801515;
    if ((*param_2 != 0x43d2fec768801515) ||
       (uVar5 = 0x626c9aaba821c4ae, param_2[1] != 0x626c9aaba821c4ae)) {
      return uVar5 & 0xffffffffffffff00;
    }
    iVar1 = *(int *)(param_1 + 100);
    if (*(int *)(param_1 + 0x60) == iVar1) {
      uVar6 = 0;
      uVar2 = 0x10;
      if (iVar1 != 0) {
        uVar2 = iVar1 * 2;
      }
      puVar3 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)uVar2 * 8);
      lVar4 = 0;
      if (puVar3 == (undefined8 *)0x0) goto LAB_1800f7fdd;
      FUN_1800fa6b0(puVar3,*(undefined8 **)(param_1 + 0x58),(ulonglong)*(uint *)(param_1 + 100) << 3
                   );
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x58));
      *(undefined8 **)(param_1 + 0x58) = puVar3;
      *(uint *)(param_1 + 100) = uVar2;
    }
    lVar4 = *(longlong *)(param_1 + 0x58);
    *(undefined8 *)(lVar4 + (ulonglong)*(uint *)(param_1 + 0x60) * 8) = param_3;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  }
  uVar6 = 1;
LAB_1800f7fdd:
  return CONCAT71((int7)((ulonglong)lVar4 >> 8),uVar6);
}


/*
 * FUN_18007fdb8 at 18007fdb8
 * undefined __fastcall FUN_18007fdb8(undefined8 * param_1, longlong * param_2, longlong param_3, uint param_4)
 * Address ranges: 18007fdb8-1800803db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007fdb8(undefined8 *param_1,longlong *param_2,longlong param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44);
  if ((uVar4 >> 0x1a & 1) == 0) {
    if ((*(byte *)(param_3 + 0x1ac) & 2) == 0) {
      if (*(char *)(param_3 + 0x1c8) == '\0') {
        FUN_18007dc38(param_1,param_3,param_2,0x36,3,8,*(uint *)(param_3 + 0xb8));
      }
    }
    else {
      uVar4 = FUN_180083804(param_1,param_2,param_3);
      FUN_18007dc38(param_1,param_3,param_2,0x36,4,1,uVar4);
      uVar4 = FUN_180083804(param_1,param_2,param_3);
      FUN_18007dc38(param_1,param_3,param_2,0x36,3,8,uVar4);
      *(byte *)(param_3 + 0x1c7) = *(byte *)(param_3 + 0x1c7) | 1;
    }
    goto LAB_1800802d3;
  }
  uVar2 = *(uint *)(param_3 + 0x164);
  uVar3 = 0;
  uVar4 = uVar4 >> 0x18 & 3;
  if (((uVar4 == 1) || (uVar4 == 2)) || (uVar5 = uVar2, uVar4 == 3)) {
    uVar3 = param_4;
    if (param_4 == 0) {
      uVar3 = FUN_1800eaac0(param_3 + 0x20,1,'\x01');
    }
    uVar5 = param_4;
    if (((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x8000000) == 0) &&
       (uVar5 = uVar2, (*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x10000000) != 0)) {
      FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0x10,(ulonglong)uVar3);
      FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0x4b,(ulonglong)uVar3);
      uVar5 = uVar3;
    }
  }
  uVar4 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x18 & 3;
  if (uVar4 == 0) {
LAB_1800800f5:
    if ((*(byte *)(param_3 + 0x1ac) & 2) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_180083804(param_1,param_2,param_3);
    }
  }
  else {
    if ((uVar4 == 1) || (uVar4 == 2)) {
      puVar1 = (uint *)(param_3 + 0x20);
      FUN_1800ebe00(puVar1,param_2,0x38,(ulonglong)uVar3);
      if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x3000000) == 0x2000000) {
        FUN_1800ebe00(puVar1,param_2,0x38,(ulonglong)uVar3);
      }
      FUN_1800ebe00(puVar1,param_2,0x38,(ulonglong)uVar3);
      FUN_1800ebe00(puVar1,param_2,0x19,(ulonglong)uVar3);
      if (*puVar1 != 0x10040) {
        FUN_1800ebe00(puVar1,param_2,0x81,(ulonglong)uVar3);
        goto LAB_180080118;
      }
    }
    else {
      if (uVar4 != 3) goto LAB_1800800f5;
      FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0,(ulonglong)uVar3);
    }
    FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0xe,(ulonglong)uVar3);
  }
LAB_180080118:
  if (uVar3 == 0) {
    FUN_18007dc38(param_1,param_3,param_2,0x36,3,8,*(uint *)(param_3 + 0xb8));
LAB_1800802a6:
    if (uVar3 != *(uint *)(param_3 + 0x1a8)) {
      FUN_1800eab60(param_3 + 0x20,uVar3);
    }
  }
  else {
    if (*(char *)(param_3 + 0x74) == '\0') {
      FUN_18007dc38(param_1,param_3,param_2,0x2036,4,1,uVar3);
      FUN_18007dc38(param_1,param_3,param_2,0x2036,3,8,uVar3);
    }
    else {
      uVar4 = FUN_1800eaac0(param_3 + 0x20,1,'\x01');
      FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0x2036,(ulonglong)uVar4);
      FUN_18007dc38(param_1,param_3,param_2,0x36,4,1,uVar4);
      FUN_18007dc38(param_1,param_3,param_2,0x36,3,8,uVar4);
      FUN_1800eab60(param_3 + 0x20,uVar4);
    }
    *(byte *)(param_3 + 0x1c7) = *(byte *)(param_3 + 0x1c7) | 1;
    if ((uVar3 & 0x3f00) == 0) goto LAB_1800802a6;
  }
  if (uVar5 != *(uint *)(param_3 + 0x164)) {
    FUN_1800eab60(param_3 + 0x20,uVar5);
  }
LAB_1800802d3:
  FUN_1800eab60(param_3 + 0x20,param_4);
  return;
}


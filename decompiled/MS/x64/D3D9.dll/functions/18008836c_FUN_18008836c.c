/*
 * FUN_18008836c at 18008836c
 * undefined8 __fastcall FUN_18008836c(longlong * param_1, uint param_2, undefined1 param_3)
 * Address ranges: 18008836c-180088529
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18008836c(longlong *param_1,uint param_2,undefined1 param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  LPVOID pvVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint local_res10 [2];
  undefined8 local_res20;
  undefined8 in_stack_ffffffffffffffa8;
  LPVOID local_48;
  LPVOID local_40;
  undefined8 local_38;
  undefined1 local_30;
  ulonglong uVar10;
  
  local_res20 = 0;
  if (-1 < (int)param_2) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 2);
  uVar13 = 0;
  uVar12 = (ulonglong)param_2;
  if (uVar2 != 0) {
    lVar3 = param_1[1];
    uVar14 = uVar2;
    do {
      uVar8 = uVar14 + uVar13 >> 1;
      uVar10 = (ulonglong)uVar8;
      uVar4 = *(ulonglong *)(lVar3 + uVar10 * 0x18);
      if (uVar4 <= uVar12) {
        if (uVar12 <= uVar4) break;
        uVar13 = uVar8 + 1;
        uVar10 = (ulonglong)uVar13;
        uVar8 = uVar14;
      }
      uVar14 = uVar8;
    } while (uVar14 != uVar13);
    if ((((uint)uVar10 != uVar2) && (*(ulonglong *)(lVar3 + uVar10 * 0x18) == uVar12)) &&
       (puVar1 = (undefined8 *)(lVar3 + 0x10 + uVar10 * 0x18), puVar1 != (undefined8 *)0x0)) {
      return *puVar1;
    }
  }
  uVar2 = *(uint *)(param_1 + 4);
  lVar3 = param_1[3];
  local_38 = 0x100;
  local_30 = 1;
  local_res10[0] = param_2;
  local_48 = (LPVOID)thunk_FUN_1800f9ccc(0x100);
  uVar9 = 0x40;
  if (0xafff < *(int *)((ulonglong)uVar2 * 0x18c0 + 0x6cc + lVar3)) {
    uVar9 = 0x50;
  }
  local_40 = local_48;
  cVar7 = FUN_1800a8370(param_2,uVar9,'\0',(longlong *)&local_48,in_stack_ffffffffffffffa8,param_3);
  pvVar6 = local_48;
  if (cVar7 != '\0') {
    lVar11 = (longlong)local_40 - (longlong)local_48;
    FUN_1800ea9d0(param_1[3],local_48,lVar11);
    plVar5 = *(longlong **)((ulonglong)uVar2 * 0x18c0 + 0x6b0 + lVar3);
    (**(code **)(*plVar5 + 0x78))(plVar5,pvVar6,lVar11,0,&local_res20);
    uVar2 = *(uint *)(param_1 + 2);
    uVar14 = 0;
    uVar13 = 0;
    if (uVar2 != 0) {
      lVar3 = param_1[1];
      uVar13 = uVar2;
      do {
        uVar8 = uVar13 + uVar14 >> 1;
        uVar10 = (ulonglong)uVar8;
        uVar4 = *(ulonglong *)(lVar3 + uVar10 * 0x18);
        if (uVar4 <= uVar12) {
          if (uVar12 <= uVar4) break;
          uVar14 = uVar8 + 1;
          uVar10 = (ulonglong)uVar14;
          uVar8 = uVar13;
        }
        uVar13 = uVar8;
      } while (uVar13 != uVar14);
      uVar13 = (uint)uVar10;
      if ((uVar13 != uVar2) && (*(ulonglong *)(lVar3 + uVar10 * 0x18) == uVar12)) {
        *(undefined8 *)(lVar3 + 0x10 + uVar10 * 0x18) = local_res20;
        goto LAB_180088502;
      }
    }
    FUN_18008cf24(param_1,uVar13,uVar12,local_res10,&local_res20);
  }
LAB_180088502:
  FUN_1800f9cf0(pvVar6);
  return local_res20;
}


/*
 * FUN_14000b240 at 14000b240
 * undefined __fastcall FUN_14000b240(longlong param_1, uint param_2, int * param_3)
 * Address ranges: 14000b240-14000b4a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000b240(longlong param_1,uint param_2,int *param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  LPARAM lParam;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  HWND hWnd;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined4 local_48;
  int local_44;
  uint local_40;
  
  uVar14 = 0;
  do {
    uVar10 = (uint)uVar14;
    if (param_2 <= (uint)(&DAT_140028580)[uVar14 * 4]) break;
    uVar10 = uVar10 + 1;
    uVar14 = (ulonglong)uVar10;
  } while (uVar10 < 3);
  uVar4 = *(uint *)(param_1 + 0x13c);
  plVar1 = (longlong *)(param_1 + 0x130);
  uVar7 = 2;
  if (uVar10 != 3) {
    uVar7 = uVar10;
  }
  uVar13 = 0;
  local_44 = (&DAT_140028580)[(ulonglong)uVar7 * 4];
  local_48 = *(undefined4 *)(&DAT_140028584 + (ulonglong)uVar7 * 0x10);
  uVar10 = 0;
  uVar14 = CONCAT44(local_48,local_44 << 0x10) + (ulonglong)param_2;
  if (uVar4 != 0) {
    uVar7 = uVar4;
    do {
      uVar13 = uVar7 + uVar10 >> 1;
      uVar12 = *(ulonglong *)(*plVar1 + (ulonglong)uVar13 * 0x20);
      uVar6 = uVar13;
      if (uVar12 <= uVar14) {
        if (uVar14 <= uVar12) break;
        uVar10 = uVar13 + 1;
        uVar13 = uVar10;
        uVar6 = uVar7;
      }
      uVar7 = uVar6;
    } while (uVar7 != uVar10);
  }
  local_40 = param_2;
  if ((uVar13 == uVar4) || (*(ulonglong *)((ulonglong)uVar13 * 0x20 + *plVar1) != uVar14)) {
    if ((uVar4 == *(uint *)(param_1 + 0x138)) &&
       (lVar8 = thunk_FUN_140024bf4(SUB168(ZEXT816(0x20) * ZEXT416(*(uint *)(param_1 + 0x138) * 2),0
                                          )), lVar8 != 0)) {
      for (uVar12 = 0; (uint)uVar12 < *(uint *)(param_1 + 0x138);
          uVar12 = (ulonglong)((uint)uVar12 + 1)) {
        lVar9 = *plVar1;
        lVar11 = uVar12 * 0x20;
        puVar2 = (undefined8 *)(lVar9 + lVar11);
        uVar5 = puVar2[1];
        *(undefined8 *)(lVar11 + lVar8) = *puVar2;
        ((undefined8 *)(lVar11 + lVar8))[1] = uVar5;
        puVar2 = (undefined8 *)(lVar9 + 0x10 + lVar11);
        uVar5 = puVar2[1];
        puVar3 = (undefined8 *)(lVar11 + 0x10 + lVar8);
        *puVar3 = *puVar2;
        puVar3[1] = uVar5;
      }
      FUN_140024c18((LPVOID)*plVar1);
      *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) << 1;
      *plVar1 = lVar8;
    }
    uVar10 = *(uint *)(param_1 + 0x13c);
    while (uVar13 < uVar10) {
      lVar8 = *plVar1;
      lVar9 = (ulonglong)(uVar10 - 1) * 0x20;
      puVar2 = (undefined8 *)(lVar8 + lVar9);
      uVar5 = puVar2[1];
      puVar3 = (undefined8 *)(lVar8 + (ulonglong)uVar10 * 0x20);
      *puVar3 = *puVar2;
      puVar3[1] = uVar5;
      puVar2 = (undefined8 *)(lVar8 + 0x10 + lVar9);
      uVar5 = puVar2[1];
      puVar3 = (undefined8 *)(lVar8 + 0x10 + (ulonglong)uVar10 * 0x20);
      *puVar3 = *puVar2;
      puVar3[1] = uVar5;
      uVar10 = uVar10 - 1;
    }
    FUN_1400102a0(plVar1,uVar13,uVar14,(ushort *)&local_48);
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
  }
  lParam = *(LPARAM *)((ulonglong)uVar13 * 0x20 + 0x18 + *plVar1);
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3e9);
  SendMessageA(hWnd,0x172,0,lParam);
  FUN_14000fd00(param_1 + 0xb8,param_2,param_3);
  FUN_14000fd00(param_1 + 0x510,param_2,(int *)0x0);
  FUN_14000fd00(param_1 + 0x640,param_2,(int *)0x0);
  FUN_140007a78(param_1 + 0x5a8);
  FUN_14000fd00(param_1 + 0x770,param_2,(int *)0x0);
  FUN_14000fd00(param_1 + 0xa00,param_2,(int *)0x0);
  FUN_14000fd00(param_1 + 0xc90,param_2,(int *)0x0);
  FUN_14000fd00(param_1 + 0xf08,param_2,(int *)0x0);
  FUN_14000fd00(param_1 + 0x1040,param_2,(int *)0x0);
  FUN_14000fd00(param_1 + 0x1278,param_2,(int *)0x0);
  FUN_14000f390((longlong *)(param_1 + 0x150));
  return;
}


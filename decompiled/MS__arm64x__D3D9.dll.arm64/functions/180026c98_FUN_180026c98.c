/*
 * FUN_180026c98 at 180026c98
 * undefined FUN_180026c98(void)
 * Address ranges: 180026c98-180026edf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026c98(longlong *param_1,byte param_2,ulonglong param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  code *pcVar4;
  longlong lVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 uVar12;
  longlong lVar13;
  uint uVar14;
  uint local_90 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 auStack_78 [2];
  undefined1 auStack_68 [16];
  undefined8 local_58 [3];
  
  uVar9 = (**(code **)(*param_1 + 0x28))();
  cVar6 = (**(code **)(*param_1 + 0xa0))(param_1,auStack_78);
  lVar5 = DAT_180246e40;
  if (cVar6 != '\0') {
    uVar7 = (**(code **)(*param_1 + 0x20))(param_1);
    puVar10 = (undefined8 *)func_0x0001802197c0(lVar5,uVar9);
    if (puVar10 != (undefined8 *)0x0) {
      puVar11 = auStack_78;
      if (*(char *)(lVar5 + 0x8e6) == '\0') {
        puVar11 = local_58;
      }
      uVar9 = *puVar11;
      puVar10[0xc] = puVar11[1];
      puVar10[0xb] = uVar9;
      if (((*(int *)(lVar5 + 0x81c) - 3U < 3) || (*(int *)(lVar5 + 0x81c) - 7U < 2)) &&
         (iVar8 = (*__imp_USER32_dll_EqualRect)(auStack_68,auStack_78), iVar8 == 0)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      uVar2 = 1 << (ulonglong)(uVar7 & 0x1f);
      *(uint *)(lVar5 + 0x36c) = *(uint *)(lVar5 + 0x36c) | uVar2;
      if ((param_3 & 1) == 0) {
        uVar14 = *(uint *)(lVar5 + 0x368) & (uVar2 ^ 0xffffffff);
      }
      else {
        uVar14 = *(uint *)(lVar5 + 0x368) | uVar2;
      }
      uVar1 = *(uint *)(lVar5 + 0x364) & (uVar2 ^ 0xffffffff);
      if (param_2 != 0) {
        uVar1 = *(uint *)(lVar5 + 0x364) | uVar2;
      }
      *(uint *)(lVar5 + 0x364) = uVar1;
      *(uint *)(lVar5 + 0x368) = uVar14;
      pcVar4 = __imp_USER32_dll_MapWindowPoints;
      uVar9 = puVar10[0xb];
      lVar13 = lVar5 + (ulonglong)uVar7 * 0x10;
      puVar11 = (undefined8 *)(lVar13 + 0x164);
      *(undefined8 *)(lVar13 + 0x16c) = puVar10[0xc];
      *puVar11 = uVar9;
      (*pcVar4)(*puVar10,0,puVar11,2);
      if ((*(char *)(lVar5 + 0x823) == '\0') ||
         (uVar7 = *(uint *)(lVar5 + 0x36c) & *(uint *)(lVar5 + 0x368),
         (*(uint *)(lVar5 + 0x364) & uVar7) == 0)) {
        puVar11 = (undefined8 *)0x0;
      }
      else {
        local_90[0] = uVar7;
        uVar7 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
        uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
        uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
        uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
        lVar13 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
        local_88 = 0;
        uStack_80 = 0;
        uVar7 = (uint)lVar13;
        if ((1 - (uVar7 >> 5) & 0xff) != 0) {
          *(byte *)((longlong)local_90 + (longlong)((int)uVar7 >> 3)) =
               *(byte *)((longlong)local_90 + (longlong)((int)uVar7 >> 3)) &
               ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
          while( true ) {
            (*__imp_USER32_dll_UnionRect)(&local_88,&local_88,lVar5 + 0x164 + lVar13 * 0x10);
            uVar7 = (local_90[0] & 0xaaaaaaaa) >> 1 | (local_90[0] & 0x55555555) << 1;
            uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
            uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
            uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
            lVar13 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
            uVar7 = (uint)lVar13;
            if ((1 - (uVar7 >> 5) & 0xff) == 0) break;
            *(byte *)((longlong)local_90 + (longlong)((int)uVar7 >> 3)) =
                 *(byte *)((longlong)local_90 + (longlong)((int)uVar7 >> 3)) &
                 ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
          }
        }
        puVar11 = &local_88;
      }
      (*__imp_USER32_dll_ClipCursor)(puVar11);
      if ((((param_3 & 1) == 0) || ((param_2 & 1) == 0)) || (!bVar3)) {
        uVar12 = 0;
      }
      else {
        uVar12 = 1;
      }
      *(undefined1 *)(puVar10 + 0xd) = uVar12;
    }
  }
  return;
}


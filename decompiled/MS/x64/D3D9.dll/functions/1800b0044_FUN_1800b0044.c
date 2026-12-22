/*
 * FUN_1800b0044 at 1800b0044
 * char __fastcall FUN_1800b0044(longlong param_1, uint param_2)
 * Address ranges: 1800b0044-1800b0376
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800b0044(longlong param_1,uint param_2)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  char cVar7;
  ulonglong uVar8;
  longlong lVar9;
  char cVar10;
  longlong *plVar11;
  byte bVar12;
  byte bVar13;
  char cVar14;
  
  lVar9 = 0;
  cVar14 = '\0';
  if ((*(char *)(param_1 + 0xc509) == '\0') && (param_2 == *(uint *)(param_1 + 0xc500))) {
    return *(char *)(param_1 + 0xc504);
  }
  bVar12 = 1;
  plVar1 = (longlong *)(param_1 + 0x30);
  lVar4 = *plVar1;
  cVar7 = '\x01';
  bVar13 = *(byte *)(*(longlong *)(lVar4 + 8) + 0x100) & 1;
  cVar10 = cVar7;
  if ((param_2 & 1) != 0) {
    for (uVar8 = 1; cVar10 = cVar7, (uint)uVar8 < 4; uVar8 = (ulonglong)((uint)uVar8 + 1)) {
      lVar5 = plVar1[uVar8];
      if (lVar5 != 0) {
        if ((((*(int *)(lVar5 + 0x60) != *(int *)(lVar4 + 0x60)) ||
             (*(int *)(lVar5 + 100) != *(int *)(lVar4 + 100))) ||
            (*(int *)(lVar5 + 0x58) != *(int *)(lVar4 + 0x58))) ||
           (*(int *)(lVar5 + 0x5c) != *(int *)(lVar4 + 0x5c))) {
          cVar7 = cVar14;
        }
        cVar10 = cVar14;
        if (bVar13 != (*(byte *)(*(longlong *)(lVar5 + 8) + 0x100) & 1)) break;
      }
      cVar10 = cVar7;
      if (cVar7 == '\0') break;
    }
  }
  if (param_2 == 3) {
    cVar7 = '\0';
    if (cVar10 == '\0') goto LAB_1800b0355;
    lVar5 = *(longlong *)(param_1 + 0x50);
    if (lVar5 != 0) {
      uVar2 = *(uint *)(lVar4 + 0x60);
      cVar7 = cVar14;
      if ((((uVar2 <= *(uint *)(lVar5 + 0x60)) &&
           (uVar3 = *(uint *)(lVar4 + 100), uVar3 <= *(uint *)(lVar5 + 100))) &&
          ((cVar7 = cVar10, uVar2 < (uint)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x58)) ||
           (uVar3 < (uint)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x5c)))))) &&
         ((uVar2 < 3 && (uVar3 < 3)))) {
        param_2 = 2;
      }
      cVar10 = cVar7;
      cVar7 = cVar14;
      if (bVar13 != (*(byte *)(*(longlong *)(lVar5 + 8) + 0x100) & 1)) goto LAB_1800b0355;
      goto LAB_1800b0168;
    }
  }
  else {
LAB_1800b0168:
    cVar7 = '\0';
    if (cVar10 == '\0') goto LAB_1800b0355;
  }
  plVar11 = (longlong *)(param_1 + 0x50);
  if (param_2 == 1) {
    uVar8 = FUN_18001bd90(param_1,plVar1,(longlong *)0x0,'\0');
    cVar7 = (char)uVar8;
    do {
      *(longlong *)(param_1 + 0xc460 + lVar9 * 8) = plVar1[lVar9];
      lVar9 = lVar9 + 1;
    } while (lVar9 != 4);
    *(undefined8 *)(param_1 + 0xc480) = 0;
    if (((*(longlong *)(*(longlong *)(param_1 + 0xc460) + 200) == 0) &&
        ((*(longlong *)(param_1 + 0xc468) == 0 ||
         (*(longlong *)(*(longlong *)(param_1 + 0xc468) + 200) == 0)))) &&
       ((*(longlong *)(param_1 + 0xc470) == 0 ||
        (*(longlong *)(*(longlong *)(param_1 + 0xc470) + 200) == 0)))) {
      lVar9 = *(longlong *)(param_1 + 0xc478);
      goto LAB_1800b033d;
    }
  }
  else {
    if ((param_2 == 2) &&
       ((((plVar6 = (longlong *)*plVar11,
          *(uint *)(lVar4 + 0x60) < (uint)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x58)) ||
          (*(uint *)(lVar4 + 100) < (uint)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x5c)))) ||
         ((int)plVar6[0xb] != *(int *)(lVar4 + 0x58))) ||
        (*(int *)((longlong)plVar6 + 0x5c) != *(int *)(lVar4 + 0x5c))))) {
      uVar8 = FUN_18001bd90(param_1,plVar1,plVar6,'\x01');
      cVar7 = (char)uVar8;
      *(undefined8 *)(param_1 + 0xc460) = 0;
      *(undefined8 *)(param_1 + 0xc468) = 0;
      *(undefined8 *)(param_1 + 0xc470) = 0;
      *(undefined8 *)(param_1 + 0xc478) = 0;
      lVar9 = *plVar11;
      *(longlong *)(param_1 + 0xc480) = lVar9;
      if ((*(int *)(*(longlong *)(lVar9 + 8) + 0x88) != -1) && (*(longlong *)(lVar9 + 200) != 0)) {
        *(undefined1 *)(*(longlong *)(lVar9 + 200) + 0x3e) = 1;
      }
    }
    else {
      uVar8 = FUN_18001bd90(param_1,plVar1,(longlong *)*plVar11,'\0');
      cVar7 = (char)uVar8;
      do {
        *(longlong *)(param_1 + 0xc460 + lVar9 * 8) = plVar1[lVar9];
        lVar9 = lVar9 + 1;
      } while (lVar9 != 4);
      lVar9 = *plVar11;
      *(longlong *)(param_1 + 0xc480) = lVar9;
      if (((lVar9 != 0) && (*(int *)(*(longlong *)(lVar9 + 8) + 0x88) != -1)) &&
         (*(longlong *)(lVar9 + 200) != 0)) {
        *(undefined1 *)(*(longlong *)(lVar9 + 200) + 0x3e) = 1;
      }
      if (((*(longlong *)(*(longlong *)(param_1 + 0xc460) + 200) != 0) ||
          ((*(longlong *)(param_1 + 0xc468) != 0 &&
           (*(longlong *)(*(longlong *)(param_1 + 0xc468) + 200) != 0)))) ||
         (((*(longlong *)(param_1 + 0xc470) != 0 &&
           (*(longlong *)(*(longlong *)(param_1 + 0xc470) + 200) != 0)) ||
          ((*(longlong *)(param_1 + 0xc478) != 0 &&
           (*(longlong *)(*(longlong *)(param_1 + 0xc478) + 200) != 0)))))) goto LAB_1800b034e;
    }
    lVar9 = *(longlong *)(param_1 + 0xc480);
LAB_1800b033d:
    if ((lVar9 == 0) || (*(longlong *)(lVar9 + 200) == 0)) {
      bVar12 = 0;
    }
  }
LAB_1800b034e:
  *(byte *)(param_1 + 0xd10) = *(byte *)(param_1 + 0xd10) | bVar12;
LAB_1800b0355:
  *(char *)(param_1 + 0xc504) = cVar7;
  *(uint *)(param_1 + 0xc500) = param_2;
  *(undefined1 *)(param_1 + 0xc509) = 0;
  return cVar7;
}


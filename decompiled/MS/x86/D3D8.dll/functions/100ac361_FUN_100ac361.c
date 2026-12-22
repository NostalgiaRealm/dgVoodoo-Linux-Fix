/*
 * FUN_100ac361 at 100ac361
 * uint __thiscall FUN_100ac361(void * this, undefined4 param_1, byte * param_2, short param_3, int param_4)
 * Address ranges: 100ac361-100ac5a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100ac361(void *this,undefined4 param_1,byte *param_2,short param_3,int param_4)

{
  byte bVar1;
  FARPROC pFVar2;
  int *piVar3;
  char *pcVar4;
  SIZE_T SVar5;
  undefined4 *puVar6;
  int *piVar7;
  FARPROC pFVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  char *pcVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  int *piVar16;
  bool bVar17;
  undefined1 local_1c4 [287];
  byte bStack_a5;
  byte local_a4 [128];
  uint local_24;
  HMODULE local_1c;
  FARPROC local_18;
  int *local_14;
  uint local_10;
  uint local_c;
  byte local_5;
  
  local_10 = 0;
  local_14 = this;
  local_1c = GetModuleHandleA("user32.dll");
  if ((local_1c != (HMODULE)0x0) &&
     (local_18 = (FARPROC)FUN_100ac271((int)local_1c,param_2), local_18 != (FARPROC)0x0)) {
    local_c = 0;
    FUN_100aedcc((int *)local_a4,0,0x84);
    pbVar11 = param_2;
    do {
      bVar1 = *pbVar11;
      pbVar11 = pbVar11 + 1;
    } while (bVar1 != 0);
    pbVar15 = &bStack_a5;
    do {
      pbVar14 = pbVar15 + 1;
      pbVar15 = pbVar15 + 1;
    } while (*pbVar14 != 0);
    pbVar14 = param_2;
    for (uVar9 = (uint)((int)pbVar11 - (int)param_2) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pbVar15 = *(undefined4 *)pbVar14;
      pbVar14 = pbVar14 + 4;
      pbVar15 = pbVar15 + 4;
    }
    for (uVar9 = (int)pbVar11 - (int)param_2 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pbVar15 = *pbVar14;
      pbVar14 = pbVar14 + 1;
      pbVar15 = pbVar15 + 1;
    }
    pcVar4 = "user32.dll";
    do {
      pcVar12 = pcVar4;
      pcVar4 = pcVar12 + 1;
    } while (*pcVar12 != '\0');
    pbVar11 = &bStack_a5;
    do {
      pbVar15 = pbVar11 + 1;
      pbVar11 = pbVar11 + 1;
    } while (*pbVar15 != 0);
    pbVar15 = (byte *)"user32.dll";
    for (uVar9 = (uint)(pcVar12 + -0x100b3057) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pbVar11 = *(undefined4 *)pbVar15;
      pbVar15 = pbVar15 + 4;
      pbVar11 = pbVar11 + 4;
    }
    uVar13 = 0;
    for (uVar9 = (uint)(pcVar12 + -0x100b3057) & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pbVar11 = *pbVar15;
      pbVar15 = pbVar15 + 1;
      pbVar11 = pbVar11 + 1;
    }
    if (*(int *)((int)this + 4) == 0) {
LAB_100ac48f:
      local_24 = 0;
      if (uVar13 != 0) {
        iVar10 = uVar13 * 0x120 + *(int *)((int)this + 0x18);
        uVar9 = 0;
        do {
          if (*(int *)(iVar10 + -0x110 + uVar9 * 4) == 0) {
            *(int *)(iVar10 + -0x110 + uVar9 * 4) = param_4;
            break;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < 4);
        if (uVar9 != 4) {
          return uVar13;
        }
        return 0;
      }
    }
    else {
      iVar10 = *(int *)this;
      do {
        pbVar11 = local_a4;
        pbVar14 = (byte *)(uVar13 * 0x84 + iVar10);
        pbVar15 = pbVar14;
        do {
          local_5 = *pbVar11;
          bVar17 = local_5 < *pbVar15;
          if (local_5 != *pbVar15) {
LAB_100ac45e:
            uVar9 = -(uint)bVar17 | 1;
            goto LAB_100ac463;
          }
          if (local_5 == 0) break;
          local_5 = pbVar11[1];
          bVar17 = local_5 < pbVar15[1];
          if (local_5 != pbVar15[1]) goto LAB_100ac45e;
          pbVar11 = pbVar11 + 2;
          pbVar15 = pbVar15 + 2;
        } while (local_5 != 0);
        uVar9 = 0;
LAB_100ac463:
        this = local_14;
        if (uVar9 == 0) {
          uVar13 = *(int *)(pbVar14 + 0x80) + 1;
          local_c = uVar13;
          goto LAB_100ac48f;
        }
        uVar13 = uVar13 + 1;
        local_24 = local_c;
      } while (uVar13 < (uint)local_14[1]);
    }
    do {
      if (*(char *)((int)this + local_24 + 0x1c) == '\0') {
        iVar10 = *(int *)((int)this + 8);
        uVar9 = local_24;
        if (*(int *)((int)this + 4) == iVar10) {
          uVar9 = 0x10;
          if (iVar10 != 0) {
            uVar9 = iVar10 * 2;
          }
          SVar5 = (SIZE_T)((ulonglong)uVar9 * 0x84);
          if ((int)((ulonglong)uVar9 * 0x84 >> 0x20) != 0) {
            SVar5 = 0xffffffff;
          }
          puVar6 = (undefined4 *)FUN_100ae389(SVar5);
          if (puVar6 == (undefined4 *)0x0) {
            return local_10;
          }
          FUN_100aee10(puVar6,*(undefined4 **)this,*(int *)((int)this + 8) * 0x84);
          thunk_FUN_100ae36c(*(LPVOID *)this);
          *(undefined4 **)this = puVar6;
          *(uint *)((int)this + 8) = uVar9;
          uVar9 = local_c;
        }
        local_10 = uVar9 + 1;
        pbVar11 = local_a4;
        puVar6 = (undefined4 *)(*(int *)((int)this + 4) * 0x84 + *(int *)this);
        for (iVar10 = 0x21; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar6 = *(undefined4 *)pbVar11;
          pbVar11 = pbVar11 + 4;
          puVar6 = puVar6 + 1;
        }
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
        piVar16 = (int *)(uVar9 * 0x120 + *(int *)((int)this + 0x18));
        local_14 = piVar16;
        piVar7 = FUN_100ac6f8(local_1c4,param_4,local_10,param_3);
        piVar3 = local_14;
        pFVar2 = local_18;
        for (iVar10 = 0x48; iVar10 != 0; iVar10 = iVar10 + -1) {
          *piVar16 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar16 = piVar16 + 1;
        }
        FUN_100ac78d(this,(undefined8 *)local_18,(int)local_14,0);
        pFVar8 = GetProcAddress(local_1c,(LPCSTR)param_2);
        if (pFVar2 != pFVar8) {
          FUN_100ac78d(this,(undefined8 *)pFVar8,(int)piVar3,1);
        }
        *(undefined1 *)((int)this + local_c + 0x1c) = 1;
        return local_10;
      }
      local_c = local_24 + 1;
      local_24 = local_c;
    } while (local_c < 0x20);
  }
  return local_10;
}


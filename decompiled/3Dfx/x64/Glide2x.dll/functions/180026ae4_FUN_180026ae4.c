/*
 * FUN_180026ae4 at 180026ae4
 * undefined __fastcall FUN_180026ae4(longlong param_1)
 * Address ranges: 180026ae4-180026d2d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026ae4(longlong param_1)

{
  ulonglong *puVar1;
  int iVar2;
  longlong lVar3;
  SIZE_T SVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  DWORD local_res8 [8];
  ulonglong local_90 [2];
  uint local_80;
  _MEMORY_BASIC_INFORMATION local_78;
  
  if ((*(byte *)(param_1 + 0x9a) & 1) != 0) {
    puVar1 = (ulonglong *)(param_1 + 0xa0);
    local_90[1] = *puVar1;
    local_78.BaseAddress = (PVOID)0x0;
    local_90[0] = ~local_90[1];
    local_80 = 0;
    while( true ) {
      lVar5 = 0;
      if (local_90[1] != 0) {
        for (; (local_90[1] >> lVar5 & 1) == 0; lVar5 = lVar5 + 1) {
        }
      }
      if (local_90[1] != 0) break;
      local_80 = local_80 + 0x40;
      if (local_80 == 0x100) {
        return;
      }
      local_90[1] = puVar1[local_80 >> 6];
      local_90[0] = ~(local_90[1] | -(ulonglong)(0x100 - local_80 < 0x40));
      if (0xff < local_80) {
        return;
      }
    }
    uVar6 = 0;
    if ((int)lVar5 != 0x3f) {
      uVar6 = -1L << ((char)lVar5 + 1U & 0x3f);
    }
    lVar3 = 0;
    do {
      local_90[lVar3] = local_90[lVar3] & uVar6;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 2);
    iVar9 = local_80 + (int)lVar5;
    if (iVar9 == -1) {
      return;
    }
    do {
      if (local_80 < 0x100) {
LAB_180026bd0:
        lVar5 = 0;
        if (local_90[0] != 0) {
          for (; (local_90[0] >> lVar5 & 1) == 0; lVar5 = lVar5 + 1) {
          }
        }
        if (local_90[0] != 0) {
          uVar6 = 0;
          if ((int)lVar5 != 0x3f) {
            uVar6 = -1L << ((char)lVar5 + 1U & 0x3f);
          }
          lVar3 = 0;
          do {
            local_90[lVar3] = local_90[lVar3] & uVar6;
            lVar3 = lVar3 + 1;
          } while (lVar3 != 2);
          iVar2 = local_80 + (int)lVar5;
          goto LAB_180026c19;
        }
        local_80 = local_80 + 0x40;
        if (local_80 != 0x100) goto code_r0x000180026be5;
      }
LAB_180026c16:
      iVar2 = -1;
LAB_180026c19:
      uVar7 = local_80;
      iVar8 = iVar9;
      if (iVar2 != -1) {
        iVar8 = iVar2;
      }
      if ((local_78.BaseAddress == (PVOID)0x0) &&
         (SVar4 = VirtualQuery(*(LPCVOID *)(param_1 + 0x60),&local_78,0x30), SVar4 == 0)) {
        return;
      }
      VirtualProtect((LPVOID)((ulonglong)(uint)(iVar9 << 0xf) + *(longlong *)(param_1 + 0x60)),
                     (ulonglong)(uint)((iVar8 - iVar9) * 0x8000),local_78.Protect | 0x100,local_res8
                    );
      if (0xff < uVar7) {
        return;
      }
      lVar5 = 0;
      if (local_90[1] != 0) {
        for (; (local_90[1] >> lVar5 & 1) == 0; lVar5 = lVar5 + 1) {
        }
      }
      iVar9 = (int)lVar5;
      if (local_90[1] == 0) {
        do {
          uVar7 = uVar7 + 0x40;
          if (uVar7 == 0x100) {
            return;
          }
          local_90[1] = puVar1[uVar7 >> 6];
          local_90[0] = ~(local_90[1] |
                         -(ulonglong)(0x100 - uVar7 < 0x40) & -1L << ((byte)(0x100 - uVar7) & 0x3f))
          ;
          if (0xff < uVar7) {
            return;
          }
          lVar5 = 0;
          if (local_90[1] != 0) {
            for (; (local_90[1] >> lVar5 & 1) == 0; lVar5 = lVar5 + 1) {
            }
          }
          iVar9 = (int)lVar5;
          local_80 = uVar7;
        } while (local_90[1] == 0);
      }
      uVar6 = 0;
      if (iVar9 != 0x3f) {
        uVar6 = -1L << ((char)iVar9 + 1U & 0x3f);
      }
      lVar5 = 0;
      do {
        local_90[lVar5] = local_90[lVar5] & uVar6;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 2);
      iVar9 = local_80 + iVar9;
    } while (iVar9 != -1);
  }
  return;
code_r0x000180026be5:
  local_90[1] = puVar1[local_80 >> 6];
  local_90[0] = ~(puVar1[local_80 >> 6] |
                 -(ulonglong)(0x100 - local_80 < 0x40) & -1L << ((byte)(0x100 - local_80) & 0x3f));
  if (0xff < local_80) goto LAB_180026c16;
  goto LAB_180026bd0;
}


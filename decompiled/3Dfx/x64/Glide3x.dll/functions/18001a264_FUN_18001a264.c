/*
 * FUN_18001a264 at 18001a264
 * undefined __fastcall FUN_18001a264(longlong param_1)
 * Address ranges: 18001a264-18001a49b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001a264(longlong param_1)

{
  ulonglong *puVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  SIZE_T SVar5;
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
      lVar2 = 0;
      if (local_90[1] != 0) {
        for (; (local_90[1] >> lVar2 & 1) == 0; lVar2 = lVar2 + 1) {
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
    if ((int)lVar2 != 0x3f) {
      uVar6 = -1L << ((char)lVar2 + 1U & 0x3f);
    }
    lVar4 = 0;
    do {
      local_90[lVar4] = local_90[lVar4] & uVar6;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 2);
    iVar9 = local_80 + (int)lVar2;
    while (iVar9 != -1) {
      if (local_80 < 0x100) {
LAB_18001a350:
        lVar2 = 0;
        if (local_90[0] != 0) {
          for (; (local_90[0] >> lVar2 & 1) == 0; lVar2 = lVar2 + 1) {
          }
        }
        if (local_90[0] != 0) {
          uVar6 = 0;
          if ((int)lVar2 != 0x3f) {
            uVar6 = -1L << ((char)lVar2 + 1U & 0x3f);
          }
          lVar4 = 0;
          do {
            local_90[lVar4] = local_90[lVar4] & uVar6;
            lVar4 = lVar4 + 1;
          } while (lVar4 != 2);
          iVar3 = local_80 + (int)lVar2;
          goto LAB_18001a399;
        }
        local_80 = local_80 + 0x40;
        if (local_80 != 0x100) goto code_r0x00018001a365;
      }
LAB_18001a396:
      iVar3 = -1;
LAB_18001a399:
      uVar7 = local_80;
      iVar8 = iVar9;
      if (iVar3 != -1) {
        iVar8 = iVar3;
      }
      if ((local_78.BaseAddress == (PVOID)0x0) &&
         (SVar5 = VirtualQuery(*(LPCVOID *)(param_1 + 0x60),&local_78,0x30), SVar5 == 0)) {
        return;
      }
      VirtualProtect((LPVOID)((ulonglong)(uint)(iVar9 << 0xf) + *(longlong *)(param_1 + 0x60)),
                     (ulonglong)(uint)((iVar8 - iVar9) * 0x8000),local_78.Protect | 0x100,local_res8
                    );
      while( true ) {
        if (0xff < uVar7) {
          return;
        }
        lVar2 = 0;
        if (local_90[1] != 0) {
          for (; (local_90[1] >> lVar2 & 1) == 0; lVar2 = lVar2 + 1) {
          }
        }
        if (local_90[1] != 0) break;
        uVar7 = uVar7 + 0x40;
        if (uVar7 == 0x100) {
          return;
        }
        local_90[1] = puVar1[uVar7 >> 6];
        local_90[0] = ~(puVar1[uVar7 >> 6] |
                       -(ulonglong)(0x100 - uVar7 < 0x40) & -1L << ((byte)(0x100 - uVar7) & 0x3f));
        local_80 = uVar7;
      }
      uVar6 = 0;
      if ((int)lVar2 != 0x3f) {
        uVar6 = -1L << ((char)lVar2 + 1U & 0x3f);
      }
      lVar4 = 0;
      do {
        local_90[lVar4] = local_90[lVar4] & uVar6;
        lVar4 = lVar4 + 1;
      } while (lVar4 != 2);
      iVar9 = local_80 + (int)lVar2;
    }
  }
  return;
code_r0x00018001a365:
  local_90[1] = puVar1[local_80 >> 6];
  local_90[0] = ~(puVar1[local_80 >> 6] |
                 -(ulonglong)(0x100 - local_80 < 0x40) & -1L << ((byte)(0x100 - local_80) & 0x3f));
  if (0xff < local_80) goto LAB_18001a396;
  goto LAB_18001a350;
}


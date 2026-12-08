/*
 * FUN_10014df2 at 10014df2
 * undefined __fastcall FUN_10014df2(int param_1)
 * Address ranges: 10014df2-10014f97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10014df2(int param_1)

{
  SIZE_T SVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  _MEMORY_BASIC_INFORMATION local_34;
  DWORD local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((*(byte *)(param_1 + 0x82) & 1) != 0) {
    uVar4 = *(uint *)(param_1 + 0x84);
    uVar6 = 0;
    local_34.BaseAddress = (PVOID)0x0;
    uVar5 = uVar4;
    do {
      uVar5 = ~uVar5;
      iVar3 = 0;
      if (uVar4 != 0) {
        for (; (uVar4 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
        }
      }
      local_8 = param_1;
      if (uVar4 != 0) {
        do {
          local_10 = iVar3 + uVar6;
          uVar2 = -(uint)(iVar3 != 0x1f) & -1 << ((char)iVar3 + 1U & 0x1f);
          uVar5 = uVar5 & uVar2;
          uVar4 = uVar4 & uVar2;
          if (local_10 == -1) {
            return;
          }
          do {
            local_14 = uVar6;
            local_c = 0;
            if (uVar5 != 0) {
              for (; (uVar5 >> local_c & 1) == 0; local_c = local_c + 1) {
              }
            }
            if (uVar5 != 0) {
              uVar6 = -(uint)(local_c != 0x1f) & -1 << ((char)local_c + 1U & 0x1f);
              local_c = local_c + local_14;
              uVar5 = uVar5 & uVar6;
              uVar4 = uVar4 & uVar6;
              uVar6 = local_14;
              if (local_c != -1) goto LAB_10014eae;
              break;
            }
            uVar6 = local_14 + 0x20;
            uVar5 = 0;
            if (uVar6 == 0x100) break;
            uVar4 = *(uint *)(local_8 + 0x84 + (uVar6 >> 5) * 4);
            uVar5 = ~(-(uint)(0x100 - uVar6 < 0x20) | uVar4);
          } while (uVar6 < 0x100);
          local_c = local_10;
LAB_10014eae:
          if ((local_34.BaseAddress == (PVOID)0x0) &&
             (SVar1 = VirtualQuery(*(LPCVOID *)(local_8 + 0x54),&local_34,0x1c), SVar1 == 0)) {
            return;
          }
          VirtualProtect((LPVOID)(local_10 * 0x8000 + *(int *)(local_8 + 0x54)),
                         (local_c - local_10) * 0x8000,local_34.Protect | 0x100,&local_18);
          while( true ) {
            if (0xff < uVar6) {
              return;
            }
            iVar3 = 0;
            if (uVar4 != 0) {
              for (; (uVar4 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
              }
            }
            if (uVar4 != 0) break;
            uVar6 = uVar6 + 0x20;
            if (uVar6 == 0x100) {
              return;
            }
            uVar4 = *(uint *)(local_8 + 0x84 + (uVar6 >> 5) * 4);
            uVar5 = ~(-(uint)(0x100 - uVar6 < 0x20) | uVar4);
          }
        } while( true );
      }
      uVar6 = uVar6 + 0x20;
      if (uVar6 == 0x100) {
        return;
      }
      uVar4 = *(uint *)(param_1 + 0x84 + (uVar6 >> 5) * 4);
      uVar5 = -(uint)(0x100 - uVar6 < 0x20) | uVar4;
    } while (uVar6 < 0x100);
  }
  return;
}


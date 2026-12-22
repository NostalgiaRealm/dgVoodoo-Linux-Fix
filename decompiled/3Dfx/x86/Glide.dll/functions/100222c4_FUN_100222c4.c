/*
 * FUN_100222c4 at 100222c4
 * undefined __fastcall FUN_100222c4(int param_1)
 * Address ranges: 100222c4-1002246a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100222c4(int param_1)

{
  SIZE_T SVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  _MEMORY_BASIC_INFORMATION local_30;
  DWORD local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((*(byte *)(param_1 + 0x82) & 1) != 0) {
    uVar4 = *(uint *)(param_1 + 0x84);
    uVar6 = 0;
    local_30.BaseAddress = (PVOID)0x0;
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
          while (uVar6 < 0x100) {
            local_c = 0;
            if (uVar5 != 0) {
              for (; (uVar5 >> local_c & 1) == 0; local_c = local_c + 1) {
              }
            }
            if (uVar5 != 0) {
              uVar2 = -(uint)(local_c != 0x1f) & -1 << ((char)local_c + 1U & 0x1f);
              local_c = local_c + uVar6;
              uVar5 = uVar5 & uVar2;
              uVar4 = uVar4 & uVar2;
              if (local_c != -1) goto LAB_100223a4;
              break;
            }
            uVar6 = uVar6 + 0x20;
            if (uVar6 == 0x100) break;
            uVar4 = *(uint *)(local_8 + 0x84 + (uVar6 >> 5) * 4);
            uVar5 = ~(-(uint)(0x100 - uVar6 < 0x20) | uVar4);
          }
          local_c = local_10;
LAB_100223a4:
          if ((local_30.BaseAddress == (PVOID)0x0) &&
             (SVar1 = VirtualQuery(*(LPCVOID *)(local_8 + 0x54),&local_30,0x1c), SVar1 == 0)) {
            return;
          }
          VirtualProtect((LPVOID)(local_10 * 0x8000 + *(int *)(local_8 + 0x54)),
                         (local_c - local_10) * 0x8000,local_30.Protect | 0x100,&local_14);
          if (0xff < uVar6) {
            return;
          }
          iVar3 = 0;
          bVar7 = uVar4 != 0;
          if (bVar7) {
            for (; (uVar4 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
            }
          }
          while (!bVar7) {
            uVar6 = uVar6 + 0x20;
            if (uVar6 == 0x100) {
              return;
            }
            uVar4 = *(uint *)(local_8 + 0x84 + (uVar6 >> 5) * 4);
            uVar5 = ~(-(uint)(0x100 - uVar6 < 0x20) | uVar4);
            if (0xff < uVar6) {
              return;
            }
            iVar3 = 0;
            bVar7 = uVar4 != 0;
            if (bVar7) {
              for (; (uVar4 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
              }
            }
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


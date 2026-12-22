/*
 * FUN_18001fa6c at 18001fa6c
 * undefined8 __fastcall FUN_18001fa6c(longlong * param_1, ulonglong param_2)
 * Address ranges: 18001fa6c-18001fcb9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18001fa6c(longlong *param_1,ulonglong param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  SIZE_T SVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  DWORD local_res8 [2];
  uint local_78 [4];
  _MEMORY_BASIC_INFORMATION local_68;
  
  (**(code **)(*param_1 + 0x88))();
  if ((*(char *)((longlong)param_1 + 300) != '\0') || (*(char *)((longlong)param_1 + 0x12d) != '\0')
     ) {
    (**(code **)(*param_1 + 0x50))(param_1,1);
  }
  uVar10 = 0;
  do {
    uVar5 = (**(code **)(*param_1 + 0x58))(param_1,uVar10);
    uVar6 = uVar5;
    if (*(ulonglong *)(uVar5 + 0x60) <= param_2) {
      iVar13 = *(int *)(param_1[1] + 0xac) * 2;
      if (*(char *)(uVar5 + 0x94) != '\0') {
        iVar13 = *(int *)(param_1[1] + 0xac) << 2;
      }
      uVar6 = (ulonglong)(uint)(iVar13 * *(int *)(uVar5 + 0x68)) + *(longlong *)(uVar5 + 0x60);
      if (param_2 < uVar6) {
        uVar11 = (int)param_2 - *(int *)(uVar5 + 0x60);
        uVar12 = uVar11 & 0xffff8000;
        if ((*(char *)(uVar5 + 0x99) != '\0') &&
           (SVar7 = VirtualQuery(*(LPCVOID *)(uVar5 + 0x60),&local_68,0x30), SVar7 != 0)) {
          VirtualProtect((LPVOID)((longlong)(int)uVar12 + *(longlong *)(uVar5 + 0x60)),0x8000,
                         local_68.Protect & 0xfffffeff,local_res8);
        }
        (**(code **)(**(longlong **)(param_1[1] + 0x3188) + 8))
                  (*(longlong **)(param_1[1] + 0x3188),0,0);
        if ((*(byte *)(uVar5 + 0x9a) & 2) != 0) {
          FUN_1800271e4(uVar5);
        }
        uVar4 = uVar11 >> 0xf;
        uVar6 = (ulonglong)uVar4;
        uVar14 = (ulonglong)(uVar4 & 0x3f);
        if ((*(byte *)(uVar5 + 0xa0 + (ulonglong)(uVar11 >> 0x15) * 8 + ((longlong)uVar14 >> 3)) >>
             (uVar14 & 7) & 1) == 0) {
          local_res8[0] = *(DWORD *)(uVar5 + 0x68);
          uVar2 = *(uint *)(uVar5 + 0x20);
          bVar1 = *(byte *)(uVar5 + 0x94);
          puVar8 = FUN_180026d28(local_78,uVar12,uVar12 + 0x8000,uVar2,*(uint *)(uVar5 + 0x24),
                                 local_res8[0],bVar1);
          uVar9 = puVar8[1];
          if ((uVar11 >> 0xf != 0) &&
             (uVar6 = (ulonglong)(uVar4 - 1 & 0x3f),
             (*(byte *)(uVar5 + 0xa0 + (ulonglong)(uVar4 - 1 >> 6) * 8 + ((longlong)uVar6 >> 3)) >>
              (uVar6 & 7) & 1) == 0)) {
            uVar9 = uVar9 - 2;
          }
          iVar13 = (uint)(puVar8[2] != 0) + puVar8[3] + 1;
          uVar4 = 0;
          if (-1 < (int)uVar9) {
            uVar4 = uVar9;
          }
          if (*(int *)(param_1[1] + 0xac) < iVar13) {
            iVar13 = *(int *)(param_1[1] + 0xac);
          }
          uVar6 = (**(code **)(*param_1 + 0x70))
                            (param_1,uVar10,0,uVar4,uVar2,iVar13,uVar12,uVar12 + 0x8000,
                             *(undefined8 *)(uVar5 + 0x60),local_res8[0],bVar1);
          pbVar3 = (byte *)(uVar5 + 0xa0 + (ulonglong)(uVar11 >> 0x15) * 8 + ((longlong)uVar14 >> 3)
                           );
          *pbVar3 = *pbVar3 | '\x01' << (uVar14 & 7);
        }
        *(byte *)(uVar5 + 0x9a) = *(byte *)(uVar5 + 0x9a) & 0xfd;
        *(byte *)(uVar5 + 0x9a) = *(byte *)(uVar5 + 0x9a) | 1;
        return CONCAT71((int7)(uVar6 >> 8),1);
      }
    }
    uVar10 = uVar10 + 1;
    if (2 < uVar10) {
      return uVar6 & 0xffffffffffffff00;
    }
  } while( true );
}


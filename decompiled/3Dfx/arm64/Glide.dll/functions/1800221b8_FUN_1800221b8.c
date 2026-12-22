/*
 * FUN_1800221b8 at 1800221b8
 * undefined8 __cdecl FUN_1800221b8(longlong * param_1, LPCVOID param_2)
 * Address ranges: 1800221b8-180022407
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800221b8(longlong *param_1,LPCVOID param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  SIZE_T SVar8;
  LPCVOID lpAddress;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  DWORD aDStack_80 [2];
  _MEMORY_BASIC_INFORMATION _Stack_78;
  
  (**(code **)(*param_1 + 0x88))();
  if ((*(char *)((longlong)param_1 + 300) != '\0') || (*(char *)((longlong)param_1 + 0x12d) != '\0')
     ) {
    (**(code **)(*param_1 + 0x50))(param_1,1,1);
  }
  uVar12 = 0;
  do {
    lVar7 = (**(code **)(*param_1 + 0x58))(param_1,uVar12);
    lpAddress = *(LPCVOID *)(lVar7 + 0x60);
    if (lpAddress <= param_2) {
      iVar9 = *(int *)(param_1[1] + 0xac) << 2;
      if (*(char *)(lVar7 + 0x94) == '\0') {
        iVar9 = *(int *)(param_1[1] + 0xac) << 1;
      }
      if (param_2 < (LPCVOID)((longlong)lpAddress +
                             (ulonglong)(uint)(iVar9 * *(int *)(lVar7 + 0x68)))) {
        uVar6 = (int)param_2 - (int)lpAddress;
        uVar2 = uVar6 & 0xffff8000;
        if ((*(char *)(lVar7 + 0x99) != '\0') &&
           (SVar8 = VirtualQuery(lpAddress,&_Stack_78,0x30), SVar8 != 0)) {
          VirtualProtect((LPVOID)(*(longlong *)(lVar7 + 0x60) + (longlong)(int)uVar2),0x8000,
                         _Stack_78.Protect & 0xfffffeff,aDStack_80);
        }
        (**(code **)(**(longlong **)(param_1[1] + 0x3188) + 8))
                  (*(longlong **)(param_1[1] + 0x3188),0,0);
        if ((*(byte *)(lVar7 + 0x9a) >> 1 & 1) != 0) {
          FUN_180029a58(lVar7);
        }
        uVar4 = uVar6 >> 0xf;
        lVar1 = lVar7 + ((ulonglong)(uVar6 >> 0x15) + 0x14) * 8;
        if ((*(byte *)(lVar1 + ((ulonglong)(uVar6 >> 0x12) & 7)) >> ((ulonglong)uVar4 & 7) & 1) == 0
           ) {
          uVar10 = (ulonglong)*(uint *)(lVar7 + 0x20);
          auVar13 = FUN_180029688(uVar2,uVar2 + 0x8000,*(uint *)(lVar7 + 0x20),
                                  *(uint *)(lVar7 + 0x24),*(int *)(lVar7 + 0x68),
                                  (uint)*(byte *)(lVar7 + 0x94));
          iVar9 = auVar13._4_4_;
          if ((uVar4 != 0) &&
             (uVar5 = uVar4 - 1,
             (*(byte *)(lVar7 + ((ulonglong)(uVar5 >> 6) + 0x14) * 8 + ((ulonglong)(uVar5 >> 3) & 7)
                       ) >> ((ulonglong)uVar5 & 7) & 1) == 0)) {
            iVar9 = iVar9 + -2;
          }
          iVar11 = 1;
          if (auVar13._8_4_ != 0) {
            iVar11 = 2;
          }
          if (iVar9 < 0) {
            iVar9 = 0;
          }
          iVar11 = iVar11 + auVar13._12_4_;
          iVar3 = *(int *)(param_1[1] + 0xac);
          if (iVar11 <= *(int *)(param_1[1] + 0xac)) {
            iVar3 = iVar11;
          }
          (**(code **)(*param_1 + 0x70))(param_1,uVar12,0,iVar9,uVar10 & 0xffffffff,iVar3,uVar2);
          uVar10 = (ulonglong)(uVar6 >> 0x12) & 7;
          *(byte *)(lVar1 + uVar10) =
               *(byte *)(lVar1 + uVar10) | (byte)(1 << ((ulonglong)uVar4 & 7));
        }
        *(byte *)(lVar7 + 0x9a) = *(byte *)(lVar7 + 0x9a) & 0xfc | 1;
        return 1;
      }
    }
    uVar12 = uVar12 + 1;
    if (2 < uVar12) {
      return 0;
    }
  } while( true );
}


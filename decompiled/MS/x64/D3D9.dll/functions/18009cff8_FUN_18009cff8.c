/*
 * FUN_18009cff8 at 18009cff8
 * char __fastcall FUN_18009cff8(longlong param_1, char param_2, char param_3)
 * Address ranges: 18009cff8-18009d302
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_18009cff8(longlong param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  longlong *plVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  longlong local_res20;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar14;
  uint *puVar13;
  ulonglong local_78;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_58 [4];
  uint local_48;
  undefined4 local_44;
  
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
  bVar6 = true;
  cVar7 = '\x01';
  if (*(longlong *)(param_1 + 0x74) == 0) {
    if (param_3 != '\0') {
      FUN_1800f91e0(*(longlong *)(param_1 + 0x58) + 0x12c0);
    }
    FUN_1800abcec(param_1,(undefined8 *)&local_70);
    uVar10 = *(uint *)(param_1 + 0x2c);
    if (((10 < uVar10 - 0x15) &&
        (((-(uint)(*(int *)(param_1 + 0x44) != 0) & 0xfffffffe) + 7 <
          *(uint *)(&DAT_1800fca90 + (ulonglong)uVar10 * 4) || (*(int *)(param_1 + 0x38) != 0)))) ||
       (*(int *)(param_1 + 0x34) == 1)) {
      bVar6 = false;
    }
    uVar1 = *(undefined4 *)(&DAT_1800fc510 + (ulonglong)uVar10 * 4);
    puVar13 = (uint *)CONCAT44(uVar14,1);
    cVar7 = FUN_180099b20((longlong *)(param_1 + 0x60),*(uint *)(param_1 + 0x24),
                          *(uint *)(param_1 + 0x28),*(uint *)(param_1 + 0x3c),
                          *(uint *)(param_1 + 0x34),1,local_70,local_6c,local_68,uVar1,0,local_64,0,
                          (byte)(*(uint *)(param_1 + 0x40) >> 1) & 1,'\x01',0,'\0');
    if (cVar7 != '\0') {
      if (*(longlong *)(param_1 + 0x18) != 0) {
        local_res20 = *(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1548);
        if (param_3 != '\0') {
          local_78 = *(ulonglong *)(param_1 + 0x74);
          plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x50) + 0x1b900);
          EnterCriticalSection((LPCRITICAL_SECTION)(plVar2 + 5));
          lVar8 = FUN_1800e90d4(plVar2,&local_78);
          bVar4 = true;
          if (lVar8 != 0) {
            uVar9 = (ulonglong)*(uint *)(lVar8 + 0x18);
            bVar5 = true;
            do {
              bVar4 = bVar5;
              if ((int)uVar9 == 0) break;
              uVar10 = (int)uVar9 - 1;
              uVar9 = (ulonglong)uVar10;
              if (uVar10 < *(uint *)(lVar8 + 0x18)) {
                piVar11 = (int *)(*(longlong *)(lVar8 + 0x10) + 0x24 + uVar9 * 0x30);
              }
              else {
                piVar11 = (int *)&DAT_0000001c;
              }
              bVar4 = false;
              if (*piVar11 == 0) {
                bVar4 = bVar5;
              }
              bVar5 = bVar4;
            } while (bVar4);
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(plVar2 + 5));
          if (bVar4) {
            local_res20 = *(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1558);
          }
          else {
            FUN_1800f91e0(*(longlong *)(param_1 + 0x58) + 0x12c0);
          }
        }
        uVar10 = 0;
        if (*(int *)(param_1 + 0x34) != 0) {
          do {
            for (uVar12 = 0; uVar12 < *(uint *)(param_1 + 0x30); uVar12 = uVar12 + 1) {
              bVar3 = (byte)uVar12 & 0x1f;
              local_58[0] = 0;
              local_58[1] = 0;
              local_58[3] = *(uint *)(param_1 + 0x24) >> bVar3;
              if (*(uint *)(param_1 + 0x24) >> bVar3 == 0) {
                local_58[3] = 1;
              }
              local_58[2] = 0;
              bVar3 = (byte)uVar12 & 0x1f;
              local_44 = 1;
              local_48 = *(uint *)(param_1 + 0x28) >> bVar3;
              if (*(uint *)(param_1 + 0x28) >> bVar3 == 0) {
                local_48 = 1;
              }
              uVar9 = (ulonglong)(*(uint *)(param_1 + 0x30) * uVar10 + uVar12);
              puVar13 = *(uint **)(*(longlong *)(param_1 + 0x18) + uVar9 * 0x10);
              FUN_1800e38a0(local_res20,*(longlong **)(param_1 + 0x74),
                            uVar10 * *(int *)(param_1 + 0x3c) + uVar12,
                            (longlong *)(*(longlong *)(param_1 + 0x58) + 0x1710),local_58,puVar13,
                            *(uint *)(*(longlong *)(param_1 + 0x18) + 8 + uVar9 * 0x10),0);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(uint *)(param_1 + 0x34));
        }
      }
      if ((param_2 != '\0') && (bVar6)) {
        cVar7 = FUN_180099e44((longlong *)(param_1 + 0x140),*(longlong **)(param_1 + 0x74),local_6c,
                              0,uVar1,puVar13,0,1);
        FUN_18009b168(param_1);
        if (cVar7 == '\0') {
          FUN_180099fe0(param_1 + 0x60,1,1);
        }
      }
    }
  }
  return cVar7;
}


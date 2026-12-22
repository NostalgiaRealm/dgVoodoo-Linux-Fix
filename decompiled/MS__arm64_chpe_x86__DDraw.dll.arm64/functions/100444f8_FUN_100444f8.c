/*
 * FUN_100444f8 at 100444f8
 * undefined FUN_100444f8(void)
 * Address ranges: 100444f8-10044733
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100444f8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  iVar1 = param_2[1];
  uVar5 = 0x80070057;
  uVar4 = *(uint *)(iVar1 + 4);
  if ((uVar4 & 0x20026) == 6) {
    uVar3 = *(uint *)(iVar1 + 0x68);
    uVar5 = 0x88760064;
    if ((((uVar3 & 0x4000020) == 0) &&
        (((uVar3 & 0x200800) != 0x200000 ||
         (((uVar3 & 0x24) != 0 &&
          ((*(uint *)(&DAT_100cacc8 + *(int *)(param_1 + 0x11c) * 0xa4) >> 0x15 & 1) != 0)))))) &&
       (((uVar3 >> 2 & 1) == 0 || ((char)param_2[6] != '\0')))) {
      uVar3 = *(uint *)(iVar1 + 0xc);
      uVar5 = 0x80070057;
      if (uVar3 == 0) {
        if (*(int *)(iVar1 + 8) != 0) {
          return 0x80070057;
        }
        iVar2 = *param_2;
        uVar3 = *(uint *)(iVar2 + 0xc);
        *(uint *)(iVar1 + 0xc) = uVar3;
        *(int *)(iVar1 + 8) = *(int *)(iVar2 + 8);
      }
      if (((uVar3 != 0) &&
          ((uVar3 < 0x4001 && *(uint *)(iVar1 + 8) != 0) && *(uint *)(iVar1 + 8) < 0x4001)) &&
         ((uVar4 >> 0x11 & 1) == 0)) {
        if ((uVar4 >> 0xc & 1) == 0) {
          *(uint *)(iVar1 + 4) = uVar4 | 0x1000;
          iVar2 = *(int *)(param_1 + 0x11c) * 0xa4;
          uVar8 = *(undefined8 *)(&DAT_100caca8 + iVar2);
          uVar7 = *(undefined8 *)(&DAT_100cacc0 + iVar2);
          uVar6 = *(undefined8 *)(&DAT_100cacb8 + iVar2);
          *(undefined8 *)(iVar1 + 0x50) = *(undefined8 *)(&DAT_100cacb0 + iVar2);
          *(undefined8 *)(iVar1 + 0x48) = uVar8;
          *(undefined8 *)(iVar1 + 0x60) = uVar7;
          *(undefined8 *)(iVar1 + 0x58) = uVar6;
        }
        uVar4 = 0;
        if ((*(uint *)(iVar1 + 0x4c) >> 6 & 1) != 0) {
          uVar4 = *(int *)(iVar1 + 0x54) * uVar3 >> 3;
        }
        iVar2 = param_2[4];
        if ((iVar2 == 0) ||
           (((iVar2 - 8U & 0xfffff7ff) == 0 &&
            ((param_2[3] == 0 ||
             ((iVar2 == 8 && (uVar4 == *(uint *)(iVar1 + 0x10) || *(uint *)(iVar1 + 0x10) == 0))))))
           )) {
          *(undefined4 *)(iVar1 + 0x48) = 0x20;
          auVar9 = FUN_100548d8(param_1,iVar1);
          param_2[7] = auVar9._0_4_;
          if (auVar9._0_4_ == -1) {
            iVar1 = param_2[1];
            iVar2 = FUN_10054c60(auVar9._0_8_,auVar9._8_8_,iVar1);
            if (iVar2 == -1) {
              return 0x88760091;
            }
            if (param_2[2] == 0) {
              *(uint *)(iVar1 + 0x68) = *(uint *)(iVar1 + 0x68) & 0xcfffb7ff | 0x800;
              param_2[3] = 0;
            }
            if (param_2[3] == 0) {
              param_2[7] = iVar2;
              *(uint *)(iVar1 + 0x68) = *(uint *)(iVar1 + 0x68) | 0x800;
              *(undefined1 *)(param_2 + 8) = 1;
            }
          }
          uVar5 = 0;
        }
      }
    }
  }
  return uVar5;
}


/*
 * FUN_180028dd0 at 180028dd0
 * undefined FUN_180028dd0(void)
 * Address ranges: 180028dd0-18002907b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180028dd0(longlong *param_1,undefined4 param_2,undefined4 param_3,longlong *param_4,
                 undefined4 *param_5,ulonglong param_6)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_60 [16];
  
  iVar5 = 0;
  if (param_1[6] == 0) {
    if (param_1[5] == 0) {
      iVar5 = (**(code **)(*(longlong *)param_1[0xe] + 0x58))
                        ((longlong *)param_1[0xe],*(undefined4 *)((longlong)param_1 + 0x94),
                         (int)param_1[0x13],param_2,param_3,param_4,param_5);
      return iVar5;
    }
    FUN_180027cf0();
    cVar3 = (**(code **)(*(longlong *)param_1[0xe] + 0x28))
                      ((longlong *)param_1[0xe],*(undefined4 *)((longlong)param_1 + 0x94),
                       (int)param_1[0x13]);
    if (cVar3 != '\0') {
      uVar4 = FUN_180027f90(param_1,(char)param_1[0xc]);
      iVar5 = (uVar4 & 0xff ^ 1) << 1;
      (**(code **)(*(longlong *)param_1[0xe] + 0x30))
                ((longlong *)param_1[0xe],*(undefined4 *)((longlong)param_1 + 0x94),
                 (int)param_1[0x13],0);
      *(undefined1 *)((longlong)param_1 + 0xee) = 0;
      *(int *)((longlong)param_1 + 0x44) = *(int *)((longlong)param_1 + 0x44) + 1;
    }
  }
  else {
    cVar3 = (**(code **)(*(longlong *)param_1[0xe] + 0x28))
                      ((longlong *)param_1[0xe],*(undefined4 *)((longlong)param_1 + 0x94),
                       (int)param_1[0x13]);
    if (cVar3 != '\0') {
      (**(code **)(*(longlong *)param_1[0xe] + 0x30))
                ((longlong *)param_1[0xe],*(undefined4 *)((longlong)param_1 + 0x94),
                 (int)param_1[0x13],0);
      if (param_1[6] != 0) {
        uVar4 = *(uint *)(param_1 + 8);
        puVar6 = (undefined4 *)param_1[7];
        uVar8 = uVar4 >> 3;
        if (uVar8 != 0) {
          func_0x00018021cd00(puVar6,0,(ulonglong)uVar8 * 8);
          puVar6 = puVar6 + (ulonglong)uVar8 * 2;
        }
        if ((uVar4 >> 2 & 1) != 0) {
          *puVar6 = 0;
        }
        uVar4 = *(uint *)(param_1 + 8) & 3;
        if (uVar4 != 0) {
          func_0x00018021cd00(param_1[7] + (ulonglong)(*(uint *)(param_1 + 8) >> 2) * 4,0,uVar4);
        }
      }
      *(undefined1 *)((longlong)param_1 + 0xee) = 0;
    }
    *param_4 = param_1[5];
    *param_5 = (int)param_1[3];
    if ((param_6 & 1) != 0) {
      uVar9 = 0x80808080;
      uVar4 = 0;
      uVar8 = 0;
      bVar2 = false;
      uVar7 = 0;
      uVar1 = (uint)*(ushort *)((longlong)param_1 + 0x14) * *(int *)((longlong)param_1 + 0x1c) +
              0xfff >> 0xc;
      if (uVar1 != 0) {
        do {
          if ((*(byte *)(param_1[7] + uVar7) & uVar9) != 0) {
            if (uVar4 != uVar8) {
              if (!bVar2) {
                FUN_180027cf0(param_1);
                bVar2 = true;
              }
              FUN_180028068(param_1,auStack_60,uVar4,uVar8);
              (**(code **)(*param_1 + 0x30))(param_1,auStack_60);
              uVar4 = uVar8;
            }
            uVar4 = uVar4 + 1;
          }
          uVar8 = uVar8 + 1;
          *(byte *)(param_1[7] + uVar7) = *(byte *)(param_1[7] + uVar7) | (byte)uVar9;
          *(byte *)(param_1[6] + uVar7) = *(byte *)(param_1[6] + uVar7) | (byte)uVar9;
          uVar7 = (ulonglong)((uVar9 & 1) + (int)uVar7);
          uVar9 = uVar9 >> 1 | uVar9 << 0x1f;
        } while (uVar8 < uVar1);
        if (uVar4 != uVar8) {
          if (!bVar2) {
            FUN_180027cf0(param_1);
          }
          FUN_180028068(param_1,auStack_60,uVar4,uVar8);
          (**(code **)(*param_1 + 0x30))(param_1,auStack_60);
        }
      }
      *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 1;
    }
  }
  *param_4 = param_1[5];
  *param_5 = (int)param_1[3];
  return iVar5;
}


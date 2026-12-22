/*
 * FUN_180014770 at 180014770
 * undefined8 __fastcall FUN_180014770(longlong * param_1, undefined8 * param_2)
 * Address ranges: 180014770-1800148b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180014770(longlong *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *in_RAX;
  longlong lVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  if ((int)param_1[1] == iVar1) {
    uVar2 = 0x10;
    if (iVar1 != 0) {
      uVar2 = iVar1 * 2;
    }
    uVar9 = (ulonglong)uVar2;
    lVar4 = uVar9 * 0x28 + 8;
    if (0xfffffffffffffff7 < uVar9 * 0x28) {
      lVar4 = -1;
    }
    puVar5 = (ulonglong *)thunk_FUN_1800f9ccc(lVar4);
    if (puVar5 == (ulonglong *)0x0) {
      return 0;
    }
    *puVar5 = uVar9;
    puVar5 = puVar5 + 1;
    puVar6 = puVar5;
    if (uVar2 != 0) {
      do {
        puVar6[2] = 0;
        puVar6[3] = 0;
        *(undefined1 *)(puVar6 + 4) = 0;
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6 = puVar6 + 5;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    in_RAX = FUN_1800fa6b0(puVar5,(undefined8 *)*param_1,
                           (ulonglong)*(uint *)((longlong)param_1 + 0xc) * 0x28);
    lVar4 = *param_1;
    if (lVar4 != 0) {
      lVar8 = *(longlong *)(lVar4 + -8);
      puVar7 = (undefined8 *)(lVar4 + lVar8 * 0x28);
      while (lVar8 != 0) {
        lVar8 = lVar8 + -1;
        if ((*(byte *)((longlong)puVar7 + -0xc) & 1) == 0) {
          FUN_1800f9cf0((longlong *)puVar7[-3]);
        }
        else {
          (**(code **)(*(longlong *)puVar7[-3] + 0x10))();
        }
        puVar7[-3] = 0;
        puVar7[-2] = 0;
        puVar7[-5] = 0;
        puVar7[-4] = 0;
        puVar7 = puVar7 + -5;
      }
      in_RAX = (undefined8 *)FUN_1800f9cf0((longlong *)(lVar4 + -8));
    }
    *param_1 = (longlong)puVar5;
    *(uint *)((longlong)param_1 + 0xc) = uVar2;
  }
  uVar9 = (ulonglong)*(uint *)(param_1 + 1);
  uVar3 = param_2[1];
  lVar4 = *param_1;
  puVar7 = (undefined8 *)(lVar4 + uVar9 * 0x28);
  *puVar7 = *param_2;
  puVar7[1] = uVar3;
  uVar3 = param_2[3];
  puVar7 = (undefined8 *)(lVar4 + 0x10 + uVar9 * 0x28);
  *puVar7 = param_2[2];
  puVar7[1] = uVar3;
  *(undefined8 *)(lVar4 + 0x20 + uVar9 * 0x28) = param_2[4];
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}


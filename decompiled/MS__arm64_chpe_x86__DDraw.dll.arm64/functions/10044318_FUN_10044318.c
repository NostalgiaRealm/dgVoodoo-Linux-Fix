/*
 * FUN_10044318 at 10044318
 * undefined FUN_10044318(void)
 * Address ranges: 10044318-100444cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10044318(int param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  iVar8 = param_2[1];
  uVar9 = 0x88760064;
  puVar1 = (uint *)(iVar8 + 0x68);
  uVar4 = *puVar1;
  uVar2 = uVar4 & 0x18;
  if ((uVar2 == 0x18 || uVar2 == 0) && (((uVar4 & 0x4000020) == 0 || ((char)param_2[6] != '\0')))) {
    uVar5 = *(uint *)(iVar8 + 4);
    uVar3 = uVar5 & 0x20;
    if ((((uVar3 != 0) && ((*(int *)(iVar8 + 0x14) != 0 && ((uVar4 >> 5 & 1) == 0)))) ||
        ((uVar9 = 0x80070057, uVar3 == 0 && ((uVar4 & 0x18) == 0)))) &&
       (uVar9 = 0x88760234, *(int *)(param_1 + 0xf4) == 0)) {
      if (((((*(uint *)(param_1 + 0x104) >> 4 & 1) != 0) ||
           (uVar9 = 0x887600e1, (uVar4 & 0x20) == 0 && uVar2 == 0)) &&
          (uVar9 = 0x80070057, (uVar5 & 0x180e) == 0)) &&
         ((*(uint *)(iVar8 + 0x6c) & 0xfffffeff) == 0)) {
        iVar6 = *param_2;
        *(uint *)(iVar8 + 4) = uVar3 | 0x1007;
        *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar6 + 8);
        *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar6 + 0x18);
        *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
        uVar12 = *(undefined8 *)(iVar6 + 0x48);
        uVar11 = *(undefined8 *)(iVar6 + 0x60);
        uVar10 = *(undefined8 *)(iVar6 + 0x58);
        *(undefined8 *)(iVar8 + 0x50) = *(undefined8 *)(iVar6 + 0x50);
        *(undefined8 *)(iVar8 + 0x48) = uVar12;
        *(undefined8 *)(iVar8 + 0x60) = uVar11;
        *(undefined8 *)(iVar8 + 0x58) = uVar10;
        uVar4 = *(uint *)(iVar6 + 0x68) | uVar4;
        *puVar1 = uVar4;
        cVar7 = *(char *)(param_1 + 0x14c);
        uVar2 = 0x800;
        if (cVar7 == '\0') {
          uVar2 = 0x10004000;
        }
        *puVar1 = uVar2 | uVar4;
        if ((*(uint *)(iVar6 + 0x68) >> 0x15 & 1) != 0) {
          uVar2 = 0x200800;
          if (cVar7 == '\0') {
            uVar2 = 0x10204000;
          }
          *puVar1 = uVar2 | uVar4;
        }
        iVar8 = FUN_100548d8(param_1,iVar8);
        param_2[7] = iVar8;
        uVar9 = 0x88760091;
        if (iVar8 != -1) {
          uVar9 = 0;
        }
      }
    }
  }
  return uVar9;
}



void FUN_42016e18(void)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  
  piVar1 = DAT_420013c0;
  if (*DAT_420013c0 != 0) {
    if ((char)DAT_420013c0[0x61b] == '\0') {
      if (*(char *)((int)DAT_420013c0 + 0x186a) == '\0') {
        FUN_42023568();
      }
      else {
        FUN_420235f8(DAT_420013c0[0x1a7],1);
        piVar7 = DAT_420016ec;
        uVar10 = piVar1[0x616];
        iVar5 = 0xb4;
        fVar12 = ((float)(int)(uVar10 + (uint)((ulonglong)uVar10 * (ulonglong)DAT_42000b88 >> 0x27)
                                        * -0xf0) / 1.0) * DAT_420016f4;
        piVar1[0x616] = uVar10 + 1;
        iVar11 = 0xb4;
        iVar8 = 6;
        iVar2 = 0xb4;
        iVar4 = 0xb4;
        do {
          fVar13 = fVar12 - ((float)iVar8 / 1.0) * DAT_420016f0;
          iVar8 = iVar8 + -1;
          fVar3 = (float)(*(code *)PTR_FUN_42001404)(fVar13);
          fVar3 = DAT_4200079c + fVar3 * DAT_4200079c;
          if (NAN(fVar3 * 1.0)) {
            iVar6 = -0x80000000;
            if (0.0 <= fVar3) {
              iVar6 = 0x7fffffff;
            }
          }
          else {
            iVar6 = (int)(fVar3 * 1.4013e-45);
          }
          *piVar7 = iVar6;
          fVar3 = (float)(*(code *)PTR_FUN_42001408)(fVar13);
          fVar3 = DAT_4200079c - fVar3 * DAT_4200079c;
          iVar4 = (uint)(iVar4 < iVar6) * iVar4 + (uint)(iVar4 >= iVar6) * iVar6;
          if (NAN(fVar3 * 1.0)) {
            iVar9 = -0x80000000;
            if (0.0 <= fVar3) {
              iVar9 = 0x7fffffff;
            }
          }
          else {
            iVar9 = (int)(fVar3 * 1.4013e-45);
          }
          iVar2 = (uint)(iVar2 < iVar6) * iVar6 + (uint)(iVar2 >= iVar6) * iVar2;
          piVar7[1] = iVar9;
          iVar11 = (uint)(iVar11 < iVar9) * iVar11 + (uint)(iVar11 >= iVar9) * iVar9;
          iVar5 = (uint)(iVar5 < iVar9) * iVar9 + (uint)(iVar5 >= iVar9) * iVar5;
          piVar7 = piVar7 + -4;
        } while (iVar8 != -1);
        FUN_420250b4(piVar1[0x1a7],iVar4 + -3,iVar11 + -3);
        FUN_42025138(piVar1[0x1a7],(iVar2 - iVar4) + 7,(iVar5 - iVar11) + 7);
        FUN_42025f1c(piVar1[0x1a7]);
      }
    }
    else {
      FUN_42023568(DAT_420013c0[0x1a7],1);
    }
  }
  return;
}



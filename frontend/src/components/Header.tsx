import styled from 'styled-components';
import { NavLink } from 'react-router-dom';

export const HeaderWrapper = styled.nav`
  a {
    color: #d4af37;
    font-weight: 600;
    font-size: 1.1rem;
  }
  a.active {
    border-bottom: 2px solid #d4af37;
    padding-bottom: 2px;
  }
`;

export const HeaderLink = styled(NavLink)`
  transition: opacity 0.3s;
  &:hover {
    opacity: 0.8;
  }
`;